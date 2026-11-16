#pragma once

#include <string>

class item {
    std::string name_;
    int price_, bonus_;

    public:
    item();
    item(const std::string& name, int price, int bonus);
    
    const std::string& name() const { return name_; }
    int price() const { return price_; }
    int bonus() const { return bonus_; }
};