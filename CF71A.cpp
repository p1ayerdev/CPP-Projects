#include <iostream>
#include <string>

int main() {

    std::string w;

    std::cout << "Enter a word: ";
    std::cin >> w;

    int n = w.length();

    if (n < 10) {
        std::cout << w;
    } else {
        n = n - 2;
        std::string output = std::string(1, w[0]) + std::to_string(n) + w.back();
        std::cout << output;
    }

    return 0;
}