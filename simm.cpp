#include <iostream>
#include <vector>

bool isPalindrome(std::vector<int>& a, int start, int end) {
    while(start < end) {
        if(a[start] != a[end]) return false;
        start++;
        end--;

    }
    return true;

}

int main() 
{
    int n, x;
    std::cin >> n;
    std::vector<int> numbers;
    std::vector<int> result;
    for(int i = 0; i < n; i++){
        std::cin >> x;
        numbers.push_back(x);
        
    }
    int start = 0;
    int end = n - 1;
    while(isPalindrome(numbers, start, end) == false) {
        result.push_back(numbers[start]);
        start++;
    }
    std::cout << result.size() << std::endl;

    for(int i = result.size() - 1; i >= 0; i--) {
        std::cout << result[i] << " ";
    }
	

	return 0;
}
