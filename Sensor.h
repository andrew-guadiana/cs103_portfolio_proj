#ifndef SENSOR_H
#define SENSOR_H

#include <cmath>
#include <random>
#include "Estimator.h"

class Sensor {
public:
    Sensor(double velVar, double posVar1, double posVar2, unsigned int seed)
        : velVar_(velVar), posVar1_(posVar1), posVar2_(posVar2), rng_(seed) {}
private:
    double velVar_, posVar1_, posVar2_;
    std::mt19937 rng_;
    double gauss(double var) {
        return std::normal_distribution<double>(0.0, std::sqrt(var))(rng_);
    }
};

#endif
