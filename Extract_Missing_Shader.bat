
@echo off
setlocal
title UnrealPak Shader Archive Extractor

echo ==========================================
echo   Ready Or Not - Shader Archive Extractor
echo ==========================================
echo.
echo When the file picker opens,
echo select pakchunk0-Windows.pak specifically.
echo.

:: Pick the specific PAK file
for /f "usebackq delims=" %%I in (`powershell -NoProfile -STA -Command ^
 "Add-Type -AssemblyName System.Windows.Forms; $d=New-Object System.Windows.Forms.OpenFileDialog; $d.Title='Select pakchunk0-Windows.pak'; $d.Filter='Unreal Pak files (*.pak)|*.pak|All files (*.*)|*.*'; $d.FileName='pakchunk0-Windows.pak'; if($d.ShowDialog() -eq 'OK'){[Console]::WriteLine($d.FileName)}"`) do set "PAK_FILE=%%I"

if not defined PAK_FILE (
    echo.
    echo No PAK file selected. Exiting.
    goto :END
)

:: Validate the selected filename
for %%F in ("%PAK_FILE%") do set "PAK_NAME=%%~nxF"

if /i not "%PAK_NAME%"=="pakchunk0-Windows.pak" (
    echo.
    echo ERROR: You selected "%PAK_NAME%"
    echo You must select pakchunk0-Windows.pak specifically.
    echo Please run the script again.
    goto :END
)

echo.
echo Selected PAK:
echo "%PAK_FILE%"
echo.

:: Find UnrealPak.exe from UE 5.3 registry entries
for /f "usebackq delims=" %%I in (`powershell -NoProfile -Command ^
 "$roots=@(); foreach($k in @('HKLM:\SOFTWARE\EpicGames\Unreal Engine\5.3','HKLM:\SOFTWARE\WOW6432Node\EpicGames\Unreal Engine\5.3','HKCU:\SOFTWARE\EpicGames\Unreal Engine\5.3')){$v=Get-ItemProperty -LiteralPath $k -ErrorAction SilentlyContinue; if($v.InstalledDirectory){$roots+=$v.InstalledDirectory}}; $roots+=@('C:\Program Files\Epic Games\UE_5.3','D:\Epic Games\UE_5.3'); foreach($r in ($roots | Select-Object -Unique)){$p=Join-Path $r 'Engine\Binaries\Win64\UnrealPak.exe'; if(Test-Path -LiteralPath $p){[Console]::WriteLine($p); exit}}"`) do set "UNREALPAK=%%I"

:: Ask user to select UE 5.3 folder if not found
if not defined UNREALPAK (
    echo UnrealPak.exe was not found automatically.
    echo Please select your Unreal Engine 5.3 installation folder.

    for /f "usebackq delims=" %%I in (`powershell -NoProfile -STA -Command ^
     "Add-Type -AssemblyName System.Windows.Forms; $d=New-Object System.Windows.Forms.FolderBrowserDialog; $d.Description='Select your Unreal Engine 5.3 installation folder'; if($d.ShowDialog() -eq 'OK'){[Console]::WriteLine((Join-Path $d.SelectedPath 'Engine\Binaries\Win64\UnrealPak.exe'))}"`) do set "UNREALPAK=%%I"
)

if not defined UNREALPAK (
    echo No UnrealPak.exe path provided. Exiting.
    goto :END
)

if not exist "%UNREALPAK%" (
    echo ERROR: UnrealPak.exe does not exist:
    echo "%UNREALPAK%"
    goto :END
)

echo.
echo Using UnrealPak:
echo "%UNREALPAK%"
echo.


:: Output directory
set "OUT_DIR=%CD%\Content"
set "TEMP_DIR=%TEMP%\UnrealPakExtract_%RANDOM%"

if not exist "%OUT_DIR%" mkdir "%OUT_DIR%"
if not exist "%TEMP_DIR%" mkdir "%TEMP_DIR%"

echo Extracting shader archive to temporary folder...

"%UNREALPAK%" "%PAK_FILE%" -Extract "%TEMP_DIR%" -Filter="*ShaderArchive-ReadyOrNot_Chunk0-PCD3D_SM6*"

if errorlevel 1 (
    echo Extraction failed.
    goto :CLEANUP
)

echo.
echo Searching for extracted shader archive...

set "FOUND_FILE="

for /r "%TEMP_DIR%" %%F in (*ShaderArchive-ReadyOrNot_Chunk0-PCD3D_SM6*) do (
    if exist "%%F" (
        set "FOUND_FILE=%%F"
        goto :FOUND
    )
)

:FOUND
if defined FOUND_FILE (
    for %%F in ("%FOUND_FILE%") do (
        echo Copying loose file: %%~nxF
        copy /y "%%F" "%OUT_DIR%\%%~nxF" >nul
    )
    echo.
    echo Done. Loose file saved to:
    echo "%OUT_DIR%"
) else (
    echo No matching shader archive file was found.
)

:CLEANUP
if exist "%TEMP_DIR%" rmdir /s /q "%TEMP_DIR%"

echo.
pause
endlocal
