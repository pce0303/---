#pragma once

#include <string>
#include "structure.h"

class turret : public structure {
    int damage_, range_;

    public:
    turret(const std::string& name, int hp, int damage, int range, int pos, team t);

    bool in_range(const targetable& target) const;
    void respond(targetable& target);

    void take_damage(int amount) override { reduce_hp(amount); }
    void print_status() const override;
};
