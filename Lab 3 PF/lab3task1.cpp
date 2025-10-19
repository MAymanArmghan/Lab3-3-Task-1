#include <iostream>

int main() {
    double num1, num2;



    std::cout << "Enter value 1: ";
    std::cin >> num1;

    std::cout << "Enter value 2: ";
    std::cin >> num2;



    std::cout << "Sum: " << num1 << " + " << num2 << " = " << (num1 + num2) << std::endl;
    std::cout << "Difference: " << num1 << " - " << num2 << " = " << (num1 - num2) << std::endl;
    std::cout << "Product: " << num1 << " * " << num2 << " = " << (num1 * num2) << std::endl;
std:: cout << "Quotient: " << num1 << " / " << num2 << " = " << (num1/num2) << std::endl;

    return 0;
}