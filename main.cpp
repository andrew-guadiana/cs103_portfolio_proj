#include <iostream>
#include "AUV.h"

int main() {
    AUV auv;
    auv.step();

    auto position = auv.getPosition();
    std::cout << "Position (m): "
              << position[0] << ", " << position[1] << '\n';
}
