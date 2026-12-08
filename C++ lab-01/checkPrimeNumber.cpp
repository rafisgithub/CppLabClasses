// Check whether an integer entered by the user is prime.
#include <iostream>

int main() {
    int number;
    std::cout << "Enter a number: ";
    std::cin >> number;

    if (number < 2) {
        std::cout << "Not prime.\n";
        return 0;
    }

    for (int divisor = 2; divisor * divisor <= number; ++divisor) {
        if (number % divisor == 0) {
            std::cout << "Not prime.\n";
            return 0;
        }
    }

    std::cout << "Prime number.\n";
}
