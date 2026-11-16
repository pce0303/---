#pragma once

#include "team.h"

// 팀 단위 상태(팀 버프). game이 팀마다 하나씩 소유하고, combat_unit은 생성 시 참조로 받는다.
class team_state {
    team side_;
    int buff_ = 0;

    public:
    explicit team_state(team side) : side_(side) {}

    team side() const { return side_; }
    int buff() const { return buff_; }
    void add_buff(int amount) { if (amount > 0) buff_ += amount; }
};
