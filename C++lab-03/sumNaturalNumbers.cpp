// Calculate the sum of the series 1 + 2 + ... + n.
#include <iostream>

int main() {
    int limit;
    std::cin >> limit;

    int sum = 0;
    for (int number = 1; number <= limit; ++number) {
        sum += number;
    }

    std::cout << "Sum = " << sum << '\n';
}
