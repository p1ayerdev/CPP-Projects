#include <iostream>

int main() {

    std::string name;
    std::cin >> name;
    int len = name.length();

    while((std::cin >> name) && (len < 100) && (name.empty() != true)) {
        for(int i = 0; i < len; i++) {
            
        }
    }

    return 0;
}