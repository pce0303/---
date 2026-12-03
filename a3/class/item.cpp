#include "item.h"

Item::Item() : Item("none", 0, 0) {}

Item::Item(const std::string& name, int price, int bonus) : name_(name), price_(price < 0 ? 0 : price), bonus_(bonus < 0 ? 0 : bonus) {}