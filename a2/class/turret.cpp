#include "turret.h"
#include <iostream>
#include "champion.h"

turret::turret(const std::string& name, int hp, int damage, int range, int pos)
    : name_(name), hp_(hp < 0 ? 0 : hp), damage_(damage < 0 ? 0 : damage), range_(range < 0 ? 0 : range), pos_(pos) {}

bool turret::in_range(const champion& target) const {
    return pos_.distance_to(target.pos()) <= range_;
}

void turret::respond(champion& target) {
    if(is_alive() && target.is_alive() && in_range(target)) {
        int real_damage = damage_ < target.hp() ? damage_ : target.hp();
        std::cout << "[attack] " << name_ << " turret -> " << target.name() << ": " << real_damage << " damage" << std::endl;
        target.take_damage(real_damage);
    }
}

bool turret::is_alive() const{
    return hp_ > 0;
}

void turret::print_status() const {
    std::cout << "[status] " << name_ << " turret: hp=" << hp_ << " pos=" << pos_.get() << " range=" << range_ << std::endl;
}