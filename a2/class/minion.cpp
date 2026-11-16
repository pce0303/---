#include "minion.h"
#include <iostream>

minion::minion(const std::string& name, int hp, int bounty, int pos)
    : name_(name), hp_(hp < 0 ? 0 : hp), bounty_(bounty < 0 ? 0 : bounty), pos_(pos) {}

void minion::take_damage(int amount) {
    if(amount <= 0) return;
    hp_ -= amount;
    if(hp_ < 0) hp_ = 0;
}

bool minion::is_alive() const {
    return hp_ > 0;
}

int minion::bounty() const {
    return bounty_;
}

void minion::print_status() const {
    std::cout << "[status] " << name_ << " minion: hp=" << hp_ << " pos=" << pos_.get() << std::endl;
}