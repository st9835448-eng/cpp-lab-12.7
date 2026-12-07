#include <iostream>

int main() {
    constexpr int maxSide = 25;
    int side;
    if (!(std::cin >> side)) {
        std::cout << "Please enter an integer\n";
        return 1;
    }
    if (side < 2) {
        std::cout << "Sorry, the side size must be greater than 1\n";
        return 1;
    }
    if (side > maxSide) {
        std::cout << "Sorry, the side size is too big\n";
        return 1;
    }

    for (int row = 0; row < side; ++row) {
        for (int column = 0; column < side; ++column) {
            bool horizontal = row == 0 || row == side - 1;
            bool vertical = column == 0 || column == side - 1;
            if (horizontal && vertical) std::cout << '+';
            else if (horizontal) std::cout << '-';
            else if (vertical) std::cout << '|';
            else std::cout << ' ';
        }
        std::cout << '\n';
    }
}
