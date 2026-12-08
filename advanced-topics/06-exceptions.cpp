#include <iostream>
#include <stdexcept>
#include <string>

int divide(int numerator, int denominator) {
    if (denominator == 0) {
        throw std::invalid_argument{"division by zero"};
    }
    return numerator / denominator;
}

int main() {
    try {
        std::cout << divide(20, 4) << '\n';
        std::cout << divide(20, 0) << '\n';
    } catch (const std::invalid_argument& error) {
        std::cerr << "Error: " << error.what() << '\n';
    }
}
