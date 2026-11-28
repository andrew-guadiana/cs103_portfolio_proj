#include <array>
#include <iostream>
int main() {
    std::array<double, 2> position{0.0, 0.0};
    const std::array<double, 2> velocity{1.0, 0.5};
    const double dt = 1.0;
    for (int axis = 0; axis < 2; ++axis) position[axis] += velocity[axis] * dt;
    std::cout << "Position (m): " << position[0] << ", " << position[1] << '\n';
}
