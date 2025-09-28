#ifndef VEC2_H
#define VEC2_H

struct vec2 {
    int x;
    int y;

    vec2() : x(0), y(0) {}                  // default constructor
    vec2(int x_, int y_) : x(x_), y(y_) {}  // constructor

    bool operator==(const vec2& other) const {
        return x == other.x && y == other.y;
    }
};

#endif // VEC2_H
