// Check whether a year follows the Gregorian leap-year rules.
#include <iostream>

int main() {
    int year;
    std::cin >> year;

    if (year % 400 == 0 || (year % 100 != 0 && year % 4 == 0)) {
        std::cout << year << " is a leap year\n";
    } else {
        std::cout << year << " is not a leap year\n";
    }
}
