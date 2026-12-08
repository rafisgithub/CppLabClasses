// Calculate a factorial with recursion.
#include <iostream>

unsigned long long factorial(int number) {
    if (number <= 1) {
        return 1;
    }
    return static_cast<unsigned long long>(number) * factorial(number - 1);
}

int main() {
    int number;
    std::cout << "Enter a number: ";
    std::cin >> number;

    if (number < 0) {
        std::cout << "Factorial is undefined for negative numbers.\n";
        return 0;
    }

    std::cout << "Factorial of " << number << " is " << factorial(number) << '\n';
}
