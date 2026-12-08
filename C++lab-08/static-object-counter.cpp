#include <iostream>

class InstanceCounter {
public:
    InstanceCounter() { ++liveCount; }
    InstanceCounter(const InstanceCounter&) { ++liveCount; }
    ~InstanceCounter() { --liveCount; }

    static int liveObjects() { return liveCount; }

private:
    static int liveCount;
};

int InstanceCounter::liveCount = 0;

int main() {
    InstanceCounter first;
    std::cout << "Live objects: " << InstanceCounter::liveObjects() << '\n';
    {
        InstanceCounter second = first;
        std::cout << "Live objects in inner scope: "
                  << InstanceCounter::liveObjects() << '\n';
    }
    std::cout << "Live objects after scope: " << InstanceCounter::liveObjects() << '\n';
}
