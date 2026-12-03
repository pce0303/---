#include "position.h"
#include <cstdlib>

Position::Position(int distance) : distance_(distance < 0 ? 0 : distance) {}

int Position::get() const {
    return distance_;
}

void Position::set(int d) {
    distance_ = d < 0 ? 0 : d;
}

int Position::distance_to(const Position& other) const {
    return std::abs(distance_ - other.get());
}