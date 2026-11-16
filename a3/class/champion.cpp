#include "champion.h"
#include "item.h"
#include <iostream>

int champion::count_ = 0;

champion::champion(const std::string& name, int hp, int damage, team_state& ts, int gold, int pos)
    : combat_unit(name, hp, ts, pos, damage), id_(++count_), gold_(gold < 0 ? 0 : gold) {}

void champion::move(int new_pos) {
    int curr_pos = pos().get();
    set_pos(new_pos);
    std::cout << "[move] " << name() << ": pos " << curr_pos << " -> " << pos().get() << std::endl;
}

void champion::receive_reward(const targetable& victim, const reward& r) {
    combat_unit::receive_reward(victim, r);   // 팀 버프 전달을 끊지 않는다
    if (r.gold > 0) {
        gain_gold(r.gold);
        std::cout << "[defeat] " << victim.name() << ": " << name() << " gains " << r.gold << " gold" << std::endl;
    }
}

void champion::gain_gold(int amount) {
    if (amount > 0) gold_ += amount;
}

bool champion::buy(const item& it) {
    if (it.price() > gold_) {
        std::cout << "Fail to buy. More gold is required." << std::endl;
        return false;
    }
    int prev_gold = gold_;
    gold_ -= it.price();
    add_damage(it.bonus());

    std::cout << "[purchase] " << name() << " buys " << it.name() << ": gold " << prev_gold << " -> " << gold_ << std::endl;
    return true;
}

void champion::print_status() const {
    std::cout << "[status] " << name() << ": hp=" << hp() << " gold=" << gold_ << " pos=" << pos().get()
              << " damage=" << attack_power() << std::endl;
}
