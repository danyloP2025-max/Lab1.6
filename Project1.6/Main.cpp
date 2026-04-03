#include "Complex.h"
#include <iostream>

int main() {
    // Створення комплексних чисел
    Complex n1(3.0, 2.0);  // 3 + 2i
    Complex n2(1.0, 4.0);  // 1 + 4i

    std::cout << "Number 1: "; n1.display();
    std::cout << "Number 2: "; n2.display();

    // Тест віднімання
    Complex diff = n1.subtract(n2);
    std::cout << "Subtraction result: "; diff.display();

    // Тест множення
    Complex prod = n1.multiply(n2);
    std::cout << "Multiplication result: "; prod.display();

    return 0;
}