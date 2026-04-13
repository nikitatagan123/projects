#include <iostream>
#include <vector>

int main() 
{
	std::vector<int> numbers;
    int count = 0;
    int s;
    bool isMonotone = true;
    while(std::cin >> s) {
        numbers.push_back(s);
    }

    for(int i = 1; i < numbers.size(); i++) {
        if(numbers[i] <= numbers[i - 1]) {
            isMonotone = false;
            break;
        } 
    }
    if (isMonotone == true) {
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }

	return 0;
}
