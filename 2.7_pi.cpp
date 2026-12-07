#include <iomanip>
#include <iostream>

int main() {
    long iterations;
    std::cout << "Number of iterations? ";
    if (!(std::cin >> iterations) || iterations < 1) {
        std::cerr << "Enter a positive number of iterations.\n";
        return 1;
    }

    double quarterPi = 0.0;
    double sign = 1.0;
    for (long i = 0; i < iterations; ++i) {
        quarterPi += sign / (2.0 * i + 1.0);
        sign = -sign;
    }
    std::cout << "Pi = " << std::setprecision(20) << 4.0 * quarterPi << '\n';
}
