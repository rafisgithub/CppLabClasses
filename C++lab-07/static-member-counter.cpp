#include <iostream>

class Student {
public:
    Student() {
        ++count;
    }

    static int objectsCreated() {
        return count;
    }

private:
    static int count;
};

int Student::count = 0;

int main() {
    Student first;
    Student second;
    Student third;

    std::cout << "Student objects created: " << Student::objectsCreated() << '\n';
}
