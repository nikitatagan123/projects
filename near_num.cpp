#include <iostream>
#include <vector>
#include <cmath>

int main() 
{
    int N, x;
    std::cin >> N;
    
    std::vector<int> numbers(N);
    for (int i = 0; i < N; i++) {
        std::cin >> numbers[i];
    }
    
    std::cin >> x;
    
    int bestVal = numbers[0];
    int bestDiff = abs(numbers[0] - x);
    
    for (int i = 1; i < N; i++) {
        if(abs(numbers[i] - x) < bestDiff) {
            bestVal = numbers[i];
            bestDiff = abs(numbers[i] - x);
        }  
    }
    
    std::cout << bestVal;
    return 0;
}