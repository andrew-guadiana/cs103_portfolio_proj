#ifndef ESTIMATOR_H
#define ESTIMATOR_H

#include <array>

struct Measurements {
    std::array<double, 2> velocity;  // noisy velocity, m/s
    std::array<double, 2> position1; // noisy position reading 1, m
    std::array<double, 2> position2; // noisy position reading 2, m
};

class Estimator {
public:
    virtual ~Estimator() = default;
    virtual void update(const Measurements& measurements, double dt) = 0;
    virtual std::array<double, 2> getPosition() const = 0;
};
#endif
