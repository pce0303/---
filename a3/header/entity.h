#pragma once
#include <string>
#include "targetable.h"
#include "position.h"

enum class Team { blue, red, none };

class Entity : public Targetable {
    int hp_;
    std::string name_;
    Team team_;

    protected:
    Position pos_;


    public:
    Entity(int hp, const std::string& name, Team team, const Position& pos) ;
    int take_damage(int amount) override;
    bool is_alive() const override {
        return hp_ > 0;
    };
    const std::string& name() const override;
    int hp() const override;
    const Position& pos() const override;
    Team team() const;
    std::string team_name(Team team) const;
};