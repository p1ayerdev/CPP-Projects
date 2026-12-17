#include <iostream>

int main() {

    long long n;    
    std::cin >> n;
    int l = (std::to_string(n)).length();
    int counter = 0;
    std::string num = std::to_string(n);

    for(int i = 0; i < l; i++) {
        if(num[i] == '4' || num[i] == '7') {
            counter++;
        }
    }
    if(counter == 4 || counter == 7) {
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }

    return 0;
}