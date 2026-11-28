#ifndef AUV_H
#define AUV_H

#include <array>

class AUV {
private:
    std::array<double, 2> position;
    std::array<double, 2> velocity;

public:
    AUV() {
        position = {0.0, 0.0};
        velocity = {1.0, 0.5};
    }
    void step() {
        const double dt = 1.0;

        for (int axis = 0; axis < 2; axis++) {
            position[axis] += velocity[axis] * dt;
        }
    }
    std::array<double, 2> getPosition() const {
        return position;
    }
    std::array<double, 2> getVelocity() const {
        return velocity;
    }
    void setVelocity(double vx, double vy) {
        velocity = {vx, vy};
    }
    
};

#endif
