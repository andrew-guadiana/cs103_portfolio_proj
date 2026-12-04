#ifndef WEIGHTEDFUSION_H
#define WEIGHTEDFUSION_H

#include <array>
#include "Estimator.h"

class WeightedFusion : public Estimator {
public:
    WeightedFusion(double var1, double var2) : var1_(var1), var2_(var2) {
        position_ = {0.0, 0.0};
    }
    void update(const Measurements& m, double dt) override {
        (void)dt;
        double w1 = 1.0 / var1_;
        double w2 = 1.0 / var2_;
        for (int axis = 0; axis < 2; axis++)
            position_[axis] = (w1 * m.position1[axis] + w2 * m.position2[axis]) / (w1 + w2);
    }
    std::array<double, 2> getPosition() const override { return position_; }
private:
    double var1_, var2_;
    std::array<double, 2> position_;
};

#endif
