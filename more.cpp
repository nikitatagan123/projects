#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    long long x;
    std::vector<long long> numbers;


    while (std::cin >> x) {
        numbers.push_back(x);
    }

    
    int n = numbers.size();

    
    std::sort(numbers.begin(), numbers.end());

    long long v1 = numbers[n - 1] * numbers[n - 2] * numbers[n - 3];
    
    
    long long v2 = numbers[0] * numbers[1] * numbers[n - 1];

    
    if (v1 > v2) {
        std::cout << numbers[n - 1] << " " << numbers[n - 2] << " " << numbers[n - 3];
    } else {
        std::cout << numbers[0] << " " << numbers[1] << " " << numbers[n - 1];
    }

    return 0;
}