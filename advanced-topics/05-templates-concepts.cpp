#include <concepts>
#include <iostream>
#include <string>
#include <string_view>

template <typename T>
concept Addable = std::integral<T> || std::floating_point<T>
               || std::same_as<T, std::string>;

template <Addable T>
T add(T left, T right) {
    return left + right;
}

int main() {
    std::cout << add(10, 20) << '\n';
    std::cout << add(2.5, 3.5) << '\n';
    std::cout << add(std::string{"Modern "}, std::string{"C++"}) << '\n';
}
