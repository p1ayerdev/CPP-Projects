#include <iostream>

int main() {
    int w;

    std::cout << "";
    std::cin >> w;

    while ((w > 0) && (w < 101)) {
        int w1 = w / 2;
        int w2 = w - w1;
        if((w1 % 2) && ((w2 % 2)) != 0) {
            std::cout << "YES";
            break;
        } else {
            std::cout << "NO";
            break;
        }
    }

    std::cin.ignore();
    std::cout << "\nPress Enter to exit...";
    std::cin.get();
    
    return 0;
}