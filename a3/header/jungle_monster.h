#pragma once
#include "combat_unit.h"

class JungleMonster : public CombatUnit {
    int buff_;

    public:
    JungleMonster(int hp, const std::string& name, const Position& pos, int damage, int buff);
    void on_defeated(CombatUnit& killer) override;
    void print_status() const override;
    int buff() const { return buff_; }
};