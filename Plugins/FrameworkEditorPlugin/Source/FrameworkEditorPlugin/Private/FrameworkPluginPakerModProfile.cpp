#include "FrameworkPluginPakerModProfile.h"

FFrameworkPluginPakerModProfileCook::FFrameworkPluginPakerModProfileCook() {

}

FFrameworkPluginPakerModProfileCopy::FFrameworkPluginPakerModProfileCopy() {
	DeleteUnsyncedIgnoredFolders.Add(FDirectoryPath{ TEXT("/Engine") });
}


FFrameworkPluginPakerModProfile::FFrameworkPluginPakerModProfile() {
	
}

FRenCopyFilePathPair::FRenCopyFilePathPair() {
	Source.FilePath = "";
	Destination.FilePath = "";
}