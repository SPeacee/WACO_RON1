#include "AG_RecentSquadActivity.h"

UAG_RecentSquadActivity::UAG_RecentSquadActivity() {
    this->MaxTimeSinceActivityEnded = 1.00f;
    this->bIncludeSuccess = false;
    this->bIncludeFailure = true;
    this->bAnyActivityClass = true;
}


