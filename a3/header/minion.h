#pragma once

#include <string>
#include "combat_unit.h"

class minion : public combat_unit {
    int bounty_;

    public:
    minion(const std::string& name, int hp, int bounty, int pos, team_state& ts, int damage = 0);

    void take_damage(int amount) override { reduce_hp(amount); }
    void print_status() const override;

    reward kill_reward() const override { return {bounty_, 0}; }
    int bounty() const { return bounty_; }
};
