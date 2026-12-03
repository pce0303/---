#include "header/combat_unit.h"
#include <iostream>

CombatUnit::CombatUnit(int hp, const std::string& name, Team team, const Position& pos, int damage) 
: Entity(hp, name, team, pos), damage_(damage < 0 ? 0 : damage) {}

void CombatUnit::attack(Targetable& target) {
    if (!is_alive()) return;
    if (!target.is_alive()) return;

    int prev = target.hp();
    if (target.take_damage(damage_) > 0) {
        std::cout << "[turn] " << name() << " attacks " << target.name() << ": " << prev << " -> " << target.hp() << std::endl;
        if (!target.is_alive()) target.on_defeated(*this);
    }
}

void CombatUnit::move(int new_pos) {
    int curr_pos = pos_.get();
    pos_.set(new_pos);
    std::cout << "[move] " << name() << ": pos " << curr_pos << " -> " << pos_.get() << std::endl;
}

void CombatUnit::gain_gold(int) {}
void CombatUnit::gain_buff(int) {}