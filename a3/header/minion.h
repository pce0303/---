#pragma once

#include <string>
#include "combat_unit.h"

class Minion : public CombatUnit {
    int bounty_;

    public:
    Minion( int hp, const std::string& name, Team team, const Position& pos, int damage, int bounty);
    void print_status() const override;
    void on_defeated(CombatUnit& killer) override;
    int bounty() const { return bounty_; }
};