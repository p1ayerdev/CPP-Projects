#include <iostream>

int main() {

    std::string cars[] = {"Mercedes", "BMW", "Mazda"};
    std::size_t length = std::size(cars);
    
    for(int i = 0; i < length; i++) {
        std::cout << cars[i] << " ";
    }

    return 0;
}