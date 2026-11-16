#pragma once

#include <string>
#include "position.h"

class champion;

class turret {
    std::string name_;
    int hp_, damage_, range_;
    position pos_;

    public:
    turret(const std::string& name, int hp, int damage, int range, int pos);

    bool in_range(const champion& target) const;
    void respond(champion& target);
    
    const std::string& name() const { return name_; }
    bool is_alive() const;
    void print_status() const;
};