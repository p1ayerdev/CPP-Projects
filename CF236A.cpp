#include <iostream>
int main() {

    std::string name;
    std::cin >> name;
    int len = name.length();
    
    bool seen[26] = {false};
    
    int count = 1;
    for(int i = 1; i < len; i++) {
        if (name[i] != name[i -1]) {
            count ++;
        }
    }
    if(count % 2 == 0) {
        std::cout << "CHAT WITH HER!";
    } else {
        std::cout << "IGNORE HIM!";
    }
    return 0;
}