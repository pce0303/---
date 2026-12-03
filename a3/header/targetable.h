#pragma once
#include <string>

class CombatUnit;
class Position;

class Targetable {
    public:
    virtual int take_damage(int amount) = 0;
    virtual bool is_alive() const = 0;
    virtual void print_status() const = 0;
    virtual void on_defeated(CombatUnit& killer) = 0;

    virtual const std::string& name() const = 0;
    virtual int hp() const = 0;
    virtual const Position& pos() const = 0;

    virtual ~Targetable() = default;
};