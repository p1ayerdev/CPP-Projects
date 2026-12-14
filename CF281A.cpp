#include <iostream>
#include <string>
#include <cctype>

int main() {

    std::string word;

    while ((std::cin >> word) && (!word.empty())) {
        word[0] = std::toupper(static_cast<unsigned char>(word[0]));
        std::cout << word;
    }

    return 0;
}