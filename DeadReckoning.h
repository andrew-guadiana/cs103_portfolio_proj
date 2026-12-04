#ifndef DEADRECKONING_H
#define DEADRECKONING_H

#include <array>
#include "Estimator.h"

class DeadReckoning : public Estimator {
public:
    DeadReckoning(std::array<double, 2> start) : position_(start) {}
    void update(const Measurements& m, double dt) override {
        for (int axis = 0; axis < 2; axis++)
            position_[axis] += m.velocity[axis] * dt;
    }
    std::array<double, 2> getPosition() const override { return position_; }
private:
    std::array<double, 2> position_;
};

#endif
