#pragma once
#include "combat_unit.h"

class Item;

class Champion : public CombatUnit {
    int gold_;

    public:
    Champion(int hp, const std::string& name, Team team, const Position& pos, int damage, int gold);
    void gain_gold(int amount) override;
    void gain_buff(int buff) override;
    bool buy(const Item& it);
    void on_defeated(CombatUnit& killer) override;
    void print_status() const override;
};