#pragma once

#include "champion.h"
#include "jungle_monster.h"
#include "minion.h"
#include "turret.h"
#include "inhibitor.h"
#include "nexus.h"
#include "item.h"

class Game {
    Champion blue_champion_;
    Champion red_champion_;
    Minion red_minion_;
    JungleMonster dragon_;
    Turret red_turret_;
    Inhibitor red_inhibitor_;
    Nexus red_nexus_;
    Item sword_;

    public:
    Game();
    Game(const Game&) = delete;
    Game& operator=(const Game&) = delete;

    void run_demo();
    void print_all_status() const;
};
