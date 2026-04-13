#include <iostream>

int main() 
{
	int a, b, c;
    std::cin >> a >> b >> c;
    if(a + c > b && a + b > c && b + c > a) {
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }
    
    
}
