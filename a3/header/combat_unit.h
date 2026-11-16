#pragma once

#include <string>

#include "combat.h"
#include "targetable.h"
#include "team_state.h"

// 움직이며 공격하는 targetable (챔피언, 미니언, 몬스터, ...).
// 팀은 team_state 참조에서 정해진다. 생성 시 반드시 넘겨야 하므로 소속을 빼먹을 수 없다.
class combat_unit : public targetable {
    int damage_;
    team_state& team_state_;   // 비소유 참조: team_state가 유닛보다 오래 살아야 한다.

    protected:
    // 처치 보상 처리. 팀 버프는 팀 상태로 보내고, 개인 보상(골드 등)은 파생 클래스가 덧붙인다.
    virtual void receive_reward(const targetable&, const reward& r) {
        team_state_.add_buff(r.team_buff);
    }

    void add_damage(int bonus) { if (bonus > 0) damage_ += bonus; }

    public:
    combat_unit(const std::string& name, int hp, team_state& ts, int pos, int damage)
        : targetable(name, hp, ts.side(), pos), damage_(damage < 0 ? 0 : damage), team_state_(ts) {}

    bool is_alive() const override { return targetable::is_alive(); }

    int damage() const { return damage_; }
    int attack_power() const { return damage_ + team_state_.buff(); }

    void attack(targetable& target) {
        if (!is_alive() || !target.is_alive()) return;

        const strike_result r = strike(*this, attack_power(), target);
        if (r.killed) receive_reward(target, target.kill_reward());
    }
};
