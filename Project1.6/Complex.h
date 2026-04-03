#ifndef COMPLEX_H
#define COMPLEX_H

#include <iostream>
#include <string>

class Complex {
private:
    // Вкладений клас згідно з умовою (Композиція)
    class Pair {
    private:
        double a;
        double b;
    public:
        Pair(double valA = 0, double valB = 0) : a(valA), b(valB) {}

        // Методи за умовою
        double multiplyFields() const { return a * b; }
        Pair operator+(const Pair& other) const {
            return Pair(a + other.a, b + other.b);
        }

        // Геттери для використання в основному класі
        double getA() const { return a; }
        double getB() const { return b; }
    };

    Pair data; // Поле "пара чисел"

public:
    Complex(double real = 0, double imag = 0);

    // Операції для комплексних чисел
    Complex subtract(const Complex& other) const;
    Complex multiply(const Complex& other) const;

    void display() const;
};

#endif