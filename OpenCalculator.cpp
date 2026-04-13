#include <iostream>
#include <vector>
#include <string>
#include <set> 

int main() {

    int x, y, z;
    std::string number;
    int s;
    std::cin >> x >> y >> z;
    std::cin >> number;
    int count = 0;
    std::set<int> missing;
    
    for (int i = 0; i < number.size(); i++) {
        int digit = number[i] - '0';
        if(digit != x && digit != y && digit != z) {
            missing.insert(digit);
        }

    }
    std::cout << missing.size();
	return 0;
}
