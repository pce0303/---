#include "header/minion.h"
#include <iostream>

Minion::Minion(int hp, const std::string& name, Team team, const Position& pos, int damage, int bounty)
: CombatUnit(hp, name, team, pos, damage), bounty_(bounty < 0 ? 0 : bounty) {}

void Minion::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " pos=" << pos().get() << std::endl;
}

void Minion::on_defeated(CombatUnit& killer) {
    killer.gain_gold(bounty_);
    std::cout << "[defeat] " << name() << ": " << killer.name() << " gains " << bounty_ << " gold" << std::endl;
}