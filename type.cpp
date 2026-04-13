#include <iostream>
#include <string>
#include <vector>

int main() 
{
    bool isConst = true;
    bool isAsc = true;
    bool isWeaklyAsc = true;
    bool isDesc = true;
    bool isWeaklyDesc = true;
    bool isRandom = true;

    long long previous;
    std::cin >> previous;

    long long next = 0;
    std::cin >> next;

    while(next != -2000000000) {
        if(previous < next) {
            isConst = false;
            isDesc = false;
            isWeaklyDesc = false;
        } else if(next < previous) {
            isConst = false;
            isAsc = false;
            isWeaklyAsc = false;
        } else if(previous == next) {
            isAsc = false;
            isDesc = false;
        }
        previous = next;
        std::cin >> next;
    }
    if(isAsc == true) {
        std::cout << "ASCENDING";
    } else if(isConst == true) {
        std::cout << "CONSTANT";
    } else if(isWeaklyAsc == true) {
        std::cout << "WEAKLY ASCENDING";
    } else if(isDesc) {
        std::cout << "DESCENDING";
    } else if(isWeaklyDesc == true) {
        std::cout << "WEAKLY DESCENDING";
    } else {
        std::cout << "RANDOM";
    }

    
	
