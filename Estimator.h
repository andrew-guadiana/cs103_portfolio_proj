#ifndef ESTIMATOR_H
#define ESTIMATOR_H

#include <array>

struct Measurements;

class Estimator {
public:
    virtual ~Estimator() = default;
    virtual void update(const Measurements& measurements, double dt) = 0;
    virtual std::array<double, 2> getPosition() const = 0;
};
#endif
