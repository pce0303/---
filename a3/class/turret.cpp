#include "turret.h"
#include <iostream>
#include "combat_unit.h"

Turret::Turret(int hp, const std::string& name, Team team, const Position& pos, int range, int damage)
: Structure(hp, name, team, pos), range_(range), damage_(damage) {}

bool Turret::in_range(const CombatUnit& target) const {
    return pos_.distance_to(target.pos()) <= range_;
}

void Turret::respond(CombatUnit& target) {
    if(is_alive() && target.is_alive() && in_range(target)) {
        int prev = target.hp();
        int real_damage = damage_ < target.hp() ? damage_ : target.hp();
        target.take_damage(real_damage);
        std::cout << "[turn] " << name() << " attacks " << target.name() << ": hp " << prev << " -> " << target.hp() << std::endl;
    }
}

void Turret::on_destroyed(CombatUnit&) {
    std::cout << ": lane defense removed." << std::endl;
}

void Turret::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " pos=" << pos_.get() << " range=" << range_ << std::endl;
}