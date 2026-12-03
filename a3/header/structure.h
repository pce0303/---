#pragma once
#include "entity.h"

class Structure : public Entity {
    public:
    Structure(int hp, const std::string& name, Team team, const Position& pos);
    void on_defeated(CombatUnit& killer) override;
    virtual void on_destroyed(CombatUnit& killer) = 0;
};