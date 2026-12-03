#include <string>
#include "header/entity.h"

Entity::Entity(int hp, const std::string& name, Team team, const Position& pos) 
    : hp_(hp<0 ? 0 : hp), name_(name), team_(team), pos_(pos) {}

int Entity::take_damage(int amount) {
    if (amount <= 0) return 0;
    int ret = hp_ > amount ? amount : hp_;
    hp_ -= ret;
    return ret;
}

const std::string& Entity::name() const {
    return name_;
}
int Entity::hp() const {
    return hp_;
}
const Position& Entity::pos() const {
    return pos_;
}
Team Entity::team() const {
    return team_;
}

std::string Entity::team_name(Team team) const {
    switch (team)
    {
    case  Team::red:
        return "red";
        break;
    case Team::blue:
        return "blue";
        break;
    default:
        return "none";
        break;
    }
}