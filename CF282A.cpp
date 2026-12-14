#include <iostream>
#include <string>
int main() {
    int n = 0;
    int o;
    std::string command;
    std::cin >> o;
    
    for (int i = 0; i < o; i++) {
        
        std::cin >> command;
        
        if(command == "++X" || command == "X++") {
            n++;
        } else if(command == "--X" || command == "X--") {
            n--;
        }  else {}  
    }

    std::cout << n;
    
    return 0;
    
}