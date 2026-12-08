#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<int> marks{78, 45, 91, 45, 66, 84};

    std::sort(marks.begin(), marks.end());

    std::cout << "Sorted marks:";
    for (int mark : marks) {
        std::cout << ' ' << mark;
    }

    const int passed = std::count_if(marks.begin(), marks.end(),
                                     [](int mark) { return mark >= 50; });
    const int sum = std::accumulate(marks.begin(), marks.end(), 0);

    std::cout << "\nPassed: " << passed;
    std::cout << "\nAverage: " << static_cast<double>(sum) / marks.size() << '\n';
}
