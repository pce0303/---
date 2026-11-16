#include "game.h"

game::game()
    : blue_team_(team::blue), red_team_(team::red),
      blue_("ashe", 100, 25, blue_team_),
      red_("darius", 120, 30, red_team_, 0, 100),
      minion_("red_minion", 25, 50, 10, red_team_),
      turret_("red_turret", 300, 20, 10, 30, team::red),
      sword_("long_sword", 50, 10) {}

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
