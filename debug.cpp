#include <iostream>

int main() {
    int n = 5;
    int total = 0;

    for (int i = 0; i < n; i++) {
        total += i;
    }

    std::cout << total << '\n';

    return 0;
}