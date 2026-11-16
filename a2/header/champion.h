#pragma once

#include <string>
#include "position.h"

class minion;
class item;

class champion {
    static int count_;
    int id_;
    std::string name_;
    int hp_, gold_, damage_;
    position pos_;

    public:
    champion();
    champion(const std::string& name, int hp, int damage, int gold = 0, int pos = 0);

    void move(int new_pos);
    void attack(minion& target);
    void take_damage(int amount);
    void gain_gold(int amount);
    bool buy(const item& it);

    bool is_alive() const;
    void print_status() const;

    const std::string& name() const { return name_; }
    int hp() const { return hp_; }
    int gold() const { return gold_; }
    int damage() const { return damage_; }
    const position& pos() const { return pos_; }
    static int count() { return count_; }
};