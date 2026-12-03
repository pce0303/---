#pragma once

#include <string>
#include "structure.h"

class Turret : public Structure {
    int range_, damage_;

    public:
    Turret(int hp, const std::string& name, Team team, const Position& pos, int range, int damage);

    bool in_range(const CombatUnit& target) const;
    void respond(CombatUnit& target);
    void on_destroyed(CombatUnit& killer) override;
    void print_status() const override;

    int range() const { return range_; }
};