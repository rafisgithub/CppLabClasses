// Add the decimal digits of an integer entered by the user.
#include <iostream>

int main() {
    int number;
    std::cout << "Enter a number: ";
    std::cin >> number;

    if (number < 0) {
        number = -number;
    }

    int sum = 0;
    do {
        sum += number % 10;
        number /= 10;
    } while (number != 0);

    std::cout << "Sum of digits = " << sum << '\n';
}
