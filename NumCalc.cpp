#include <iostream>

int addition(int pnum1, int pnum2) {
    return pnum1 + pnum2;
}

int multiply(int pnum1, int pnum2) {
    return pnum1 * pnum2;
}

int subtract(int pnum1, int pnum2) {
    return pnum1 - pnum2;
}

double division(int pnum1, int pnum2) {
     return static_cast<double>(pnum1) / pnum2;
}


int main() {
    
    int a, b;

    std::cout << "Enter a number: ";
    std::cin >> a;

    std::cout << "Enter another number: ";
    std::cin >> b;
    
    std::cout << addition(a, b) << std::endl;
    std::cout << multiply(a, b) << std::endl;
    std::cout << subtract(a, b) << std::endl;
    std::cout << division(a, b) << std::endl;

    return 0;
}