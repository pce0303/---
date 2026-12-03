#pragma once

#include "structure.h"
#include "inhibitor.h"

class Nexus : public Structure {
    const Inhibitor& inhibitor_;

    public:
    Nexus(int hp, const std::string& name, Team team, const Position& pos, const Inhibitor& inhibitor);
    int take_damage(int amount) override;
    void on_destroyed(CombatUnit& killer) override;
    void print_status() const override;
};