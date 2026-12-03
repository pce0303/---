#include "champion.h"
#include "item.h"
#include <iostream>

Champion::Champion(int hp, const std::string& name, Team team, const Position& pos, int damage, int gold)
: CombatUnit(hp, name, team, pos, damage), gold_(gold<0?0:gold) {}

void Champion::gain_gold(int amount) {
    if (amount <= 0) return;
    gold_ += amount;
}

void Champion::gain_buff(int amount) {
    damage_ += amount;
}

bool Champion::buy(const Item& it) {
    if(it.price() > gold_) {
        std::cout << "Fail to buy. More gold is required." << std::endl;
        return false;
    }
    int prev_gold = gold_;
    gold_ -= it.price();
    damage_ += it.bonus();
    
    std::cout << "[purchase] " << name() << " buys " << it.name() << ": gold " << prev_gold << " -> " << gold_ << std::endl;
    return true;
}

void Champion::on_defeated(CombatUnit& killer) {
    killer.gain_gold(gold_);
    std::cout << "[defeat] " << name() << ": " << killer.name() << " gains " << gold_ << " gold" << std::endl;
    gold_ = 0;
}

void Champion::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " gold=" << gold_ << " pos=" << pos().get() << " damage=" << damage_ << std::endl;
}