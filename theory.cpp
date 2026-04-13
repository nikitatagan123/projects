#include <iostream>
#include <algorithm>

long long gcd(long long a, long long b) {  
    if (a < b) {  
        std::swap(a, b);  
    }  
    if (b) {  
        return gcd(b, a % b);  
    }  
    else {  
        return a;  
    }  
}  

int main() 
{
    long long a, b;
    long long result;
    std::cin >> a >> b;
    result = a * b / gcd(a, b);
    std::cout << gcd(a, b) << " " << result;

}
