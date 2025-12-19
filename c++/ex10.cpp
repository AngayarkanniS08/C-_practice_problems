#include <iostream>
#include <cmath>

int main() {
    double a, b, c;
    float s, total;

    std::cout << "Enter the length of 1st side of the triangle: ";
    std::cin >> a;
    std::cout << "Enter the length of 2nd side of the triangle: ";
    std::cin >> b;
    std::cout << "Enter the length of 3rd side of the triangle: ";
    std::cin >> c;

    s = (a + b + c) / 2.0;
    total = std::sqrt(s * (s - a) * (s - b) * (s - c));

    std::cout << total << std::endl;

    return 0;
}