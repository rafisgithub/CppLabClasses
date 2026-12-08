#include <iostream>
#include <mutex>
#include <thread>

int main() {
    int sharedCounter = 0;
    std::mutex counterMutex;

    auto work = [&sharedCounter, &counterMutex](int worker) {
        for (int i = 0; i < 1000; ++i) {
            std::lock_guard<std::mutex> lock{counterMutex};
            ++sharedCounter;
        }
        std::cout << "Worker " << worker << " finished\n";
    };

    std::thread first{work, 1};
    std::thread second{work, 2};

    first.join();
    second.join();

    std::cout << "Shared counter: " << sharedCounter << '\n';
}
