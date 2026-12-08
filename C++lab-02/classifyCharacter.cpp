// Classify a character as an alphabet, digit, or special character.
#include <iostream>
#include <cctype>

int main() {
    char character;
    std::cin >> character;

    if (std::isalpha(static_cast<unsigned char>(character))) {
        std::cout << character << " is an alphabet\n";
    } else if (std::isdigit(static_cast<unsigned char>(character))) {
        std::cout << character << " is a digit\n";
    } else {
        std::cout << character << " is a special character\n";
    }
}
