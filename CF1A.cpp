#include <iostream>
#include <cmath>
int main() {

    long long int n, m, a;

    std::cin >> n >> m >> a;
    
    long long int square = n * m;
    long long int flagstone = a * a;

    long long int needed = ((n + a - 1) / a) * ((m + a - 1) / a);

    std::cout << needed;

    return 0;
}