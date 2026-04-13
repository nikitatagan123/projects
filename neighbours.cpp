#include <iostream>
#include <vector>

int main() 
{
    std::vector<int> numbers;
    int s;
    int count = 0;

    while(std::cin >> s) {
        numbers.push_back(s);
    }

    if (numbers.size() < 3) {
        std::cout << 0;
        return 0;
    }

    for(int i = 1; i <= numbers.size() - 2; i++) {
        if(numbers[i] > numbers[i-1] && numbers[i] > numbers[i+1]) {
            count++;
        }
    }

    std::cout << count;

    return 0;
}