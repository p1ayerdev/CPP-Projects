#include <iostream>
#include <cmath>

double area(int pwidth, int plength) {
    return pwidth * plength;
}

double perimeter(int pwidth, int plength) {
    return (pwidth + plength)*2;
}

double diagonal(int pwidth, int plength) {
    return std::sqrt(std::pow(pwidth, 2) + std::pow(plength, 2));
}

int main() {
    
    int width, length;

    std::cout << "Width: ";
    std::cin >> width;

    std::cout << "Length: ";
    std::cin >> length;

    std::cout << area(width, length) << std::endl;
    std::cout << perimeter(width, length) << std::endl;
    std::cout << diagonal(width, length) << std::endl;

    std::cin.ignore();
    std::cout << "\nPress Enter to exit...";
    std::cin.get();

    return 0;
}