#pragma once

class Position {
    int distance_;

    public: 
    Position(int distance = 0);
    int get() const;
    void set(int d);
    int distance_to(const Position& other) const;
};