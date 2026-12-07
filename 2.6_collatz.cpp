#include <iostream>
#include <limits>

int main() {
    long long value;
    if (!(std::cin >> value) || value < 1) {
        std::cerr << "Enter a positive integer.\n";
        return 1;
    }

    long long steps = 0;
    while (value != 1) {
        if (value % 2 == 0) {
            value /= 2;
        } else {
            if (value > (std::numeric_limits<long long>::max() - 1) / 3) {
                std::cerr << "Next value is too large.\n";
                return 1;
            }
            value = 3 * value + 1;
        }
        std::cout << value << '\n';
        ++steps;
    }
    std::cout << "steps = " << steps << '\n';
}
