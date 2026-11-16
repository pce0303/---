#pragma once

#include <string>
#include "position.h"

class minion {
    std::string name_;
    int hp_, bounty_;
    position pos_;

    public:
    minion(const std::string& name, int hp, int bounty, int pos);
    
    void take_damage(int amount);
    bool is_alive() const;
    int bounty() const;

    const std::string& name() const { return name_; }
    int hp() const { return hp_; }
    const position& pos() const { return pos_; }

    void print_status() const;
};