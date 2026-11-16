#pragma once

#include "champion.h"
#include "minion.h"
#include "turret.h"
#include "item.h"

class game {
    champion blue_, red_;
    minion minion_;
    turret turret_;
    item sword_;

    public:
    game();

    void run_demo();
    void print_all_status() const;
};