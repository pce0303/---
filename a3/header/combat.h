#pragma once

#include <iostream>

#include "targetable.h"

// 공격 한 번의 공통 처리. combat_unit::attack과 (structure 파생) 포탑이 함께 쓴다.
// 출력 수치는 계산값이 아니라 take_damage 전후의 실제 hp 차이다. 막힌 공격이면 0으로 찍힌다.
struct strike_result {
    int dealt;
    bool killed;
};

inline strike_result strike(const targetable& attacker, int damage, targetable& target) {
    const int before = target.hp();
    const bool was_alive = target.is_alive();

    target.take_damage(damage);

    const int after = target.hp();
    std::cout << "[turn] " << attacker.name() << " attacks " << target.name()
              << ": hp " << before << " -> " << after << std::endl;

    return {before - after, was_alive && !target.is_alive()};
}
