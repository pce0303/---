#pragma once

class position {
    int distance_;

    public: 
    position(int distance = 0);
    int get() const;
    void set(int d);
    int distance_to(const position& other) const;
};