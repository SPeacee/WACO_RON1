#include "TeamDeathmatchGM.h"

ATeamDeathmatchGM::ATeamDeathmatchGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bSuddenDeath = false;
    this->MatchLoopMusic = NULL;
    this->MatchStartMusic = NULL;
    this->MatchEndMusic = NULL;
}


