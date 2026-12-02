#include <iostream>
#include "AUV.h"

int main() {
    AUV auv;
    const double dt = 1.0; // seconds
    auv.step(dt);

    auto position = auv.getPosition();
    std::cout << "Position (m): "
              << position[0] << ", " << position[1] << '\n';
}
