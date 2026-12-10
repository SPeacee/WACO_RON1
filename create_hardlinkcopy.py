
import os
import shutil
import ctypes
import sys
from pathlib import Path
from tkinter import filedialog
import tkinter as tk

def is_admin():
    if os.name != "nt":
        return True

    return ctypes.windll.shell32.IsUserAnAdmin() != 0


def request_admin():
    if is_admin():
        return True

    print("\nSymbolic links may require administrator privileges.")

    choice = input(
        "Restart script as Administrator? (Y/N): "
    ).strip().lower()

    if choice == "y":
        script = os.path.abspath(sys.argv[0])

        params = " ".join(
            f'"{arg}"' for arg in sys.argv[1:]
        )

        result = ctypes.windll.shell32.ShellExecuteW(
            None,
            "runas",
            sys.executable,
            f'"{script}" {params}',
            None,
            1
        )

        if result > 32:
            sys.exit(0)

        print("Could not request administrator privileges.")

    return False

def prompt_source_folder():
    root = tk.Tk()
    root.withdraw()

    cwd = Path(".").resolve()

    while True:
        selected = filedialog.askdirectory(
            title="Select ReadyOrNot Export Folder"
        )

        if not selected:
            raise RuntimeError("User cancelled.")

        path = Path(selected).resolve()

        if path.name.lower() != "readyornot":
            print("Folder must be named 'ReadyOrNot'")
            continue

        if path.parent.name.lower() == "content":
            print("'ReadyOrNot' cannot be inside a 'Content' folder")
            continue

        try:
            path.relative_to(cwd)
            print(f"Selected folder cannot be inside the working directory ({cwd})")
            continue
        except ValueError:
            pass

        return path


def prompt_operation(reason):
    print(f"\nHard link failed: {reason}")
    print("\nChoose how to handle this and all subsequent failures:")
    print("  [S] Create symbolic links")
    print("  [C] Copy files")

    while True:
        choice = input("Choose operation (S/C): ").strip().lower()

        if choice == "s":
            if request_admin():
                return "s"

            print("\nAdministrator restart declined or failed.")
            print("Please choose Copy or try Symlink again.")

        elif choice == "c":
            return "c"

        else:
            print("Invalid choice. Enter S or C.")


def create_link(source_file, source_folder, destination_folder, idx, total, fallback):
    relative_path = os.path.relpath(
        os.path.dirname(source_file), source_folder
    )

    dest_file = os.path.join(
        destination_folder,
        relative_path,
        os.path.basename(source_file)
    )

    os.makedirs(os.path.dirname(dest_file), exist_ok=True)

    # Always skip existing files and links
    if os.path.lexists(dest_file):
        print(f"[{idx}/{total}] Exists - skipped: {dest_file}")
        return fallback

    # Try hard link first
    try:
        os.link(source_file, dest_file)
        print(f"[{idx}/{total}] Hard linked: {dest_file}")
        return fallback

    except OSError as e:
        # Ask only on the first failure
        if fallback is None:
            fallback = prompt_operation(e)

    # Apply remembered fallback operation
    try:
        if fallback == "s":
            os.symlink(source_file, dest_file)
            print(f"[{idx}/{total}] Symlink created: {dest_file}")

        elif fallback == "c":
            shutil.copy2(source_file, dest_file)
            print(f"[{idx}/{total}] Copied: {dest_file}")

    except OSError as e:
        print(f"[{idx}/{total}] Operation failed: {e}")

    return fallback


def create_hardlinks(source_folder, destination_folder):

    file_list = []
    dir_set = set()

    # Scan files and collect directories
    for root, dirs, files in os.walk(source_folder):
        relative_dir = os.path.relpath(root, source_folder)
        dest_dir = os.path.join(destination_folder, relative_dir)

        dir_set.add(dest_dir)

        for file in files:
            file_list.append(os.path.join(root, file))

    # Pre-create directories
    print(f"\nCreating {len(dir_set)} directories...")

    for d in dir_set:
        os.makedirs(d, exist_ok=True)

    total_files = len(file_list)

    print(f"Processing {total_files} files...")

    # Remember the fallback choice across all files
    fallback = None

    for idx, source_file in enumerate(file_list, start=1):
        fallback = create_link(
            source_file,
            source_folder,
            destination_folder,
            idx,
            total_files,
            fallback,
        )


# --------------------------------------------------

source_folder = prompt_source_folder()

print(f"\nUsing source folder: {source_folder}")

roots = [
    Path("Content"),
    Path("Plugins/GameFeatures/ReadyOrNotDLC2/Content"),
    Path("Plugins/GameFeatures/ReadyOrNotDLC3/Content"),
    Path("Plugins/GameFeatures/ReadyOrNotDLC4/Content"),
    Path("Plugins/GameFeatures/ReadyOrNotDLC5/Content"),
]

for root in roots:
    source = source_folder / root
    destination = Path("./") / root

    if source.exists():
        create_hardlinks(source, destination)
    else:
        print(f"\nSource folder not found, skipping: {source}")
