#ifndef KALMANFILTER_H
#define KALMANFILTER_H

#include <array>
#include "Estimator.h"

class KalmanFilter : public Estimator {
public:
    KalmanFilter(double velVar, double posVar1, double posVar2)
        : velVar_(velVar), posVar1_(posVar1), posVar2_(posVar2) {
        position_ = {0.0, 0.0};
        cov_ = {1.0, 1.0};
    }
    void update(const Measurements& m, double dt) override {
        for (int axis = 0; axis < 2; axis++) {
            position_[axis] += m.velocity[axis] * dt;
            cov_[axis] += velVar_ * dt * dt;
            correct(axis, m.position1[axis], posVar1_);
            correct(axis, m.position2[axis], posVar2_);
        }
    }
    std::array<double, 2> getPosition() const override { return position_; }
private:
    double velVar_, posVar1_, posVar2_;
    std::array<double, 2> position_, cov_;
    void correct(int axis, double z, double var) {
        double k = cov_[axis] / (cov_[axis] + var);
        position_[axis] += k * (z - position_[axis]);
        cov_[axis] *= (1.0 - k);
    }
};

#endif
