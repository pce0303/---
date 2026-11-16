#include "position.h"
#include <cstdlib>

position::position(int distance) : distance_(distance < 0 ? 0 : distance) {}

int position::get() const {
    return distance_;
}

void position::set(int d) {
    distance_ = d < 0 ? 0 : d;
}

int position::distance_to(const position& other) const {
    return std::abs(distance_ - other.get());
}