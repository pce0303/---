#pragma once

#include "team_state.h"
#include "champion.h"
#include "minion.h"
#include "turret.h"
#include "item.h"

class game {
    // team_state는 소속 유닛보다 먼저 선언해야 먼저 만들어지고 나중에 소멸한다.
    team_state blue_team_, red_team_;
    champion blue_, red_;
    minion minion_;
    turret turret_;
    item sword_;

    public:
    game();

    void run_demo();
    void print_all_status() const;
};
