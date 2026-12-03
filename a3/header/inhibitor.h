#pragma once

#include "structure.h"

class Inhibitor : public Structure {
    public:
    Inhibitor(int hp, const std::string& name, Team team, const Position& pos);
    void on_destroyed(CombatUnit& killer) override;
    void print_status() const override;
};