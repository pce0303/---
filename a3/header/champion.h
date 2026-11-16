#pragma once

#include <string>
#include "combat_unit.h"

class item;

class champion : public combat_unit {
    static int count_;
    int id_;
    int gold_;

    protected:
    void receive_reward(const targetable& victim, const reward& r) override;

    public:
    champion(const std::string& name, int hp, int damage, team_state& ts, int gold = 0, int pos = 0);

    void move(int new_pos);
    void gain_gold(int amount);
    bool buy(const item& it);

    void take_damage(int amount) override { reduce_hp(amount); }
    void print_status() const override;

    int gold() const { return gold_; }
    static int count() { return count_; }
};
