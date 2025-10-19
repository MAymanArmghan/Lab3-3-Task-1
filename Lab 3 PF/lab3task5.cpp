#include <iostream>
using namespace std;

int main() {
    float item1 = 12.95;
    float item2 = 24.95;
    float item3 = 6.95;
    float item4 = 14.95;
    float item5 = 3.95;

    std::cout << "Item 1: " << item1 << std::endl;
    std::cout << "Item 2: " << item2 << std::endl;
    std::cout << "Item 3: " << item3 << std::endl;
    std::cout << "Item 4: " << item4 << std::endl;
    std::cout << "Item 5: " << item5 << std::endl;
    std::cout << "subtotal: " << item1+item2+item3+item4+item5 << std::endl;
    std::cout << "tax: " << (item1+item2+item3+item4+item5)*0.06 <<  std::endl;
    std::cout << "total: " << (item1+item2+item3+item4+item5)*0.06 + (item1+item2+item3+item4+item5) << std::endl;
    return 0;
}