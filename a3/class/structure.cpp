#include "structure.h"
#include <iostream>

Structure::Structure(int hp, const std::string& name, Team team, const Position& pos)
: Entity(hp, name, team, pos) {}

void Structure::on_defeated(CombatUnit& killer) {
    std::cout << "[destroy] " << name();
    on_destroyed(killer);
}