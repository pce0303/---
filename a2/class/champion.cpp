#include "champion.h"
#include "minion.h"
#include "item.h"
#include <iostream>
#include <string>

int champion::count_ = 0;

champion::champion() : champion("unknown", 100, 25) {}
champion::champion(const std::string& name, int hp, int damage, int gold, int pos) 
    : id_(++count_), name_(name), hp_(hp < 0 ? 0 : hp), gold_(gold < 0 ? 0 : gold), damage_(damage < 0 ? 0 : damage), pos_(pos) {}

void champion::move(int new_pos) {
    int curr_pos = pos_.get();
    pos_.set(new_pos);
    std::cout << "[move] " << name_ << ": pos " << curr_pos << " -> " << pos_.get() << std::endl;
}

void champion::attack(minion& target) {
    if(!is_alive() || !target.is_alive()) {
        return;
    }

    int real_damage = damage_ > target.hp() ? target.hp() : damage_;
    target.take_damage(real_damage);

    std::cout << "[attack] " << name_ << " -> " << target.name() << " minion: " << real_damage << " damage" << std::endl;
    if(!target.is_alive()) {
        std::cout << "[defeat] " << target.name() << " minion: " << name_ << " gains " << target.bounty() << " gold" << std::endl;
        gain_gold(target.bounty());
    }
}

void champion::take_damage(int amount) {
    if(amount <= 0) return;
    hp_ -= amount;
    if(hp_ < 0) hp_ = 0;
}

void champion::gain_gold(int amount) {
    if(amount > 0) gold_ += amount;
}

bool champion::buy(const item& it) {
    if(it.price() > gold_) {
        std::cout << "Fail to buy. More gold is required." << std::endl;
        return false;
    }
    int prev_gold = gold_;
    gold_ -= it.price();
    damage_ += it.bonus();
    
    std::cout << "[purchase] " << name_ << " buys " << it.name() << ": gold " << prev_gold << " -> " << gold_ << std::endl;
    return true;
}

bool champion::is_alive() const {
    return hp_ > 0;
}

void champion::print_status() const {
    std::cout << "[status] " << name_ << ": hp=" << hp_ << " gold=" << gold_ << " pos=" << pos_.get() << " damage=" << damage_ << std::endl;
}