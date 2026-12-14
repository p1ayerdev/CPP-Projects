#include <iostream>

int main() {

    int n;
    int solvable = 0;
    std::cin >> n;

    for (int i = 0; i == n; i++) {
        int n1, n2, n3;
        std::cin >> n1 >> n2 >> n3;
        if((n1 + n2 + n3) >= 2) {
            solvable++;
        }
    }

    std::cout << solvable;

    return 0;
}