#include <iostream>
#include <cmath>
#include <algorithm>

int main()
{
    long a, b;
    long m, M;
    while (std::cin >> a >> b ){
        if (a > b) {
            std::swap(a, b);
        }
        m = std::ceil(std::sqrt(a));
        M = std::floor(std::sqrt(b));
        int count = M-m+1;
        std::cout << count << std::endl;
    }

    return 0;
}