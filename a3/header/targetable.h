#pragma once

#include <string>

#include "position.h"
#include "team.h"

// 처치 보상. 보상 "정보"는 처치당한 쪽(targetable 파생)이 갖고, 받는 쪽이 해석한다.
struct reward {
    int gold = 0;
    int team_buff = 0;
};

class targetable {
    std::string name_;
    int hp_;
    team team_;
    position pos_;

    protected:
    // 공통 구현: hp를 깎되 0 밑으로 내려가지 않게 한다. 파생 클래스의 take_damage가 호출한다.
    void reduce_hp(int amount) {
        if (amount <= 0) return;
        hp_ = (amount >= hp_) ? 0 : hp_ - amount;
    }

    // 위치 변경용 헬퍼. position::set이 음수를 0으로 보정한다.
    void set_pos(int p) { pos_.set(p); }

    public:
    targetable(const std::string& name, int hp, team t, int pos)
        : name_(name), hp_(hp < 0 ? 0 : hp), team_(t), pos_(pos) {}

    virtual ~targetable() = default;

    // 슬라이싱 방지
    targetable(const targetable&) = delete;
    targetable& operator=(const targetable&) = delete;

    virtual void take_damage(int amount) = 0;
    virtual bool is_alive() const = 0;   // 순수 가상이지만 아래에 기본 본문이 있다.
    virtual void print_status() const = 0;

    // 처치당했을 때 내놓는 보상. 기본은 없음, 미니언/몬스터가 override.
    virtual reward kill_reward() const { return {}; }

    const std::string& name() const { return name_; }
    int hp() const { return hp_; }
    team get_team() const { return team_; }
    const position& pos() const { return pos_; }
};

// 파생 클래스는 `return targetable::is_alive();` 로 재사용한다.
inline bool targetable::is_alive() const { return hp_ > 0; }
