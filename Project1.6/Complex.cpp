#include "Complex.h"
#include <iostream>

Complex::Complex(double real, double imag) : data(real, imag) {}

// (a, b) – (c, d) = (a – c, b – d)
Complex Complex::subtract(const Complex& other) const {
    double newA = this->data.getA() - other.data.getA();
    double newB = this->data.getB() - other.data.getB();
    return Complex(newA, newB);
}

// (a, b) ? (c, d) = (ac – bd, ad + bc)
Complex Complex::multiply(const Complex& other) const {
    double a = this->data.getA();
    double b = this->data.getB();
    double c = other.data.getA();
    double d = other.data.getB();

    double newA = a * c - b * d;
    double newB = a * d + b * c;
    return Complex(newA, newB);
}

void Complex::display() const {
    std::cout << data.getA() << (data.getB() >= 0 ? " + " : " - ")
        << std::abs(data.getB()) << "i" << std::endl;
}