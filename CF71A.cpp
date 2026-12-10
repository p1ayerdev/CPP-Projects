#include <iostream>
#include <string>

int main() {
    int count;
    std::string w;

    if (std::cin >> count) {
        while (count > 0 && std::cin >> w) {
            int n = w.length();

            if (n <= 10) {
                std::cout << w << "\n";
            } else {
                std::string output = w[0] + std::to_string(n - 2) + w.back();
                std::cout << output << "\n";
            }
            count--;
        }
    }

    return 0;
}
