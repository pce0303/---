#include "nexus.h"
#include "combat_unit.h"
#include <iostream>

Nexus::Nexus(int hp, const std::string& name, Team team, const Position& pos, const Inhibitor& inhibitor)
: Structure(hp, name, team, pos), inhibitor_(inhibitor) {}

int Nexus::take_damage(int amount) {
    if (inhibitor_.is_alive()) {
        std::cout << "[blocked] " << name() << ": " << inhibitor_.name() << " is still active" << std::endl;
        return 0;
    } else {
        return Entity::take_damage(amount);
    }
}

void Nexus::on_destroyed(CombatUnit& killer) {
    std::cout << "\n[victory] " << name() << " destroyed; " << team_name(killer.team()) << "_team wins." << std::endl;
}

void Nexus::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " pos=" << pos_.get() << std::endl;
}