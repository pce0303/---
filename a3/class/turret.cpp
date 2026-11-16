#include "turret.h"
#include "combat.h"
#include <iostream>

turret::turret(const std::string& name, int hp, int damage, int range, int pos, team t)
    : structure(name, hp, t, pos), damage_(damage < 0 ? 0 : damage), range_(range < 0 ? 0 : range) {}

bool turret::in_range(const targetable& target) const {
    return pos().distance_to(target.pos()) <= range_;
}

void turret::respond(targetable& target) {
    if (!is_alive() || !target.is_alive() || target.get_team() == get_team() || !in_range(target)) return;
    strike(*this, damage_, target);
}

void turret::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " pos=" << pos().get() << " range=" << range_ << std::endl;
}
