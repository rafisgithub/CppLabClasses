#include <iostream>

class Complex {
public:
    Complex(double real = 0.0, double imaginary = 0.0)
        : real_{real}, imaginary_{imaginary} {}

    friend Complex operator+(const Complex& left, const Complex& right) {
        return {left.real_ + right.real_, left.imaginary_ + right.imaginary_};
    }

    void print() const {
        std::cout << real_ << (imaginary_ < 0 ? " - " : " + ")
                  << (imaginary_ < 0 ? -imaginary_ : imaginary_) << "i\n";
    }

private:
    double real_;
    double imaginary_;
};

int main() {
    const Complex first{2.0, 3.0};
    const Complex second{4.0, -1.0};
    const Complex sum = first + second;

    std::cout << "Sum: ";
    sum.print();
}
