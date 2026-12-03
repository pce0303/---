#include "jungle_monster.h"
#include <iostream>

JungleMonster::JungleMonster(int hp, const std::string& name, const Position& pos, int damage, int buff)
: CombatUnit(hp, name, Team::none, pos, damage), buff_(buff) {}

void JungleMonster::on_defeated(CombatUnit& killer) {
    killer.gain_buff(buff());
    std::cout << "[defeat] " << name() << ": " << killer.team_name(killer.team()) << "_team gains +" << buff() << " damages" << std::endl;
}

void JungleMonster::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " buff=" << buff_ << " pos=" << pos().get() << " damage=" << damage_ << std::endl;
}