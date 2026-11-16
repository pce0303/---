#include "game.h"

game::game() 
    : blue_("ashe", 100, 25), red_("darius", 120, 30, 0, 100), minion_("red", 25, 50, 10), turret_("red", 300, 20, 10, 30), sword_("long_sword", 50, 10) {}

void game::print_all_status() const {
    blue_.print_status();
    red_.print_status();
    minion_.print_status();
    turret_.print_status();
}

void game::run_demo() {
    print_all_status();
    blue_.move(10);
    blue_.attack(minion_);
    blue_.buy(sword_);
    blue_.print_status();
    blue_.move(20);
    turret_.respond(blue_);
    print_all_status();
}
