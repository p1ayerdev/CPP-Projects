#include <iostream>
#include <cmath>

double discriminant(int pa, int pb, int pc) {
    return std::pow(pb, 2) - (4 * pa * pc);
}

double root1(int pa, int pb, int pdisc) {
    return (-(pb) + std::sqrt(pdisc)) / (2*pa);
}

double root2(int pa, int pb, int pdisc) {
    return (-(pb) - std::sqrt(pdisc)) / (2*pa);
}

int main() {

    double a, b, c;

    std::cout << "Enter a (in ax^2): ";
    std::cin >> a;

    std::cout << "Enter b (in bx): ";
    std::cin >> b;

    std::cout << "Enter c: ";
    std::cin >> c;

    int discFull = discriminant(a, b, c);

    if (discFull < 0) {
        std::cout << "No real roots!" << std::endl;
    } else if (discFull == 0) {
        std::cout << "One Root: " << root1(a, b, discFull) << std::endl;
    } else {
        std::cout << "Root 1: " << root1(a, b, discFull) << std::endl;
        std::cout << "Root 2: " << root2(a, b, discFull) << std::endl;
    }

    std::cin.ignore();
    std::cout << "\nPress Enter to exit...";
    std::cin.get();

    return 0;

}