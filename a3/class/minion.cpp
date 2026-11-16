#include "minion.h"
#include <iostream>

minion::minion(const std::string& name, int hp, int bounty, int pos, team_state& ts, int damage)
    : combat_unit(name, hp, ts, pos, damage), bounty_(bounty < 0 ? 0 : bounty) {}

void minion::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " pos=" << pos().get() << std::endl;
}
