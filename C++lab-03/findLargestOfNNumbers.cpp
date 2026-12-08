// Find the largest among an entered set of integers.
#include <iostream>
#include <vector>

int main() {
    int count;
    std::cout << "How many numbers? ";
    std::cin >> count;

    if (count <= 0) {
        std::cout << "No numbers to compare.\n";
        return 0;
    }

    std::vector<int> numbers(count);
    for (int& number : numbers) {
        std::cin >> number;
    }

    int largest = numbers.front();
    for (int number : numbers) {
        largest = std::max(largest, number);
    }

    std::cout << "The largest number is " << largest << '\n';
}
