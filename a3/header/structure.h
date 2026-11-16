#pragma once

#include <string>

#include "targetable.h"

// 움직이지 않는 건물(포탑, 넥서스, ...). 공격 여부는 파생 클래스가 정한다.
class structure : public targetable {
    public:
    structure(const std::string& name, int hp, team t, int pos)
        : targetable(name, hp, t, pos) {}

    bool is_alive() const override { return targetable::is_alive(); }
};
