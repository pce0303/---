#pragma once

#include "entity.h"

class CombatUnit : public Entity{
    protected:
    int damage_;

    public:
    CombatUnit(int hp, const std::string& name, Team team, const Position& pos, int damage);
    void attack(Targetable& target);
    virtual void gain_gold(int amount);
    virtual void gain_buff(int amount);
    void move(int new_pos);
    int damage() const { return damage_; }
};