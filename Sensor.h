#ifndef SENSOR_H
#define SENSOR_H

#include <cmath>
#include <random>
#include "AUV.h"
#include "Estimator.h"

class Sensor {
public:
    Sensor(double velVar, double posVar1, double posVar2, unsigned int seed)
        : velVar_(velVar), posVar1_(posVar1), posVar2_(posVar2), rng_(seed) {}
    Measurements measure(const AUV& auv) {
        Measurements m;
        for (int axis = 0; axis < 2; axis++) {
            m.velocity[axis] = auv.getVelocity()[axis] + gauss(velVar_);
            m.position1[axis] = auv.getPosition()[axis] + gauss(posVar1_);
            m.position2[axis] = auv.getPosition()[axis] + gauss(posVar2_);
        }
        return m;
    }
private:
    double velVar_, posVar1_, posVar2_;
    std::mt19937 rng_;
    double gauss(double var) {
        return std::normal_distribution<double>(0.0, std::sqrt(var))(rng_);
    }
};

#endif
