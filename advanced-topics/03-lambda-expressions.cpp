#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores{72, 88, 55, 90, 64};
    int threshold = 70;

    // Capture threshold by value and increase it for the captured copy.
    auto isPassing = [threshold](int score) mutable {
        ++threshold;
        return score >= threshold;
    };

    std::cout << "Passing check (demonstrates a mutable lambda):\n";
    for (int score : scores) {
        std::cout << score << " -> " << (isPassing(score) ? "pass" : "fail") << '\n';
    }
}
