#include "inhibitor.h"

#include <iostream>

Inhibitor::Inhibitor(int hp, const std::string& name, Team team, const Position& pos)
: Structure(hp, name, team, pos) {}

void Inhibitor::on_destroyed(CombatUnit&) {
    std::cout << ": " << team_name(team()) << "_nexus is now exposed" << std::endl;
}

void Inhibitor::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " pos=" << pos().get() << std::endl;
}
