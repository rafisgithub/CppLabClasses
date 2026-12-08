// Check whether an integer is positive or negative.
#include <iostream>

int main() {
    int number;
    std::cin >> number;

    if (number >= 0) {
        std::cout << "Positive\n";
    } else {
        std::cout << "Negative\n";
    }
}
