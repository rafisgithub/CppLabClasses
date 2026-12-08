// Print the square for an even number or the cube for an odd number.
#include <iostream>

int main() {
    int number;
    std::cin >> number;

    if (number % 2 == 0) {
        std::cout << "Square of " << number << " = " << number * number << '\n';
    } else {
        std::cout << "Cube of " << number << " = " << number * number * number << '\n';
    }
}
