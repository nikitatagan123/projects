#include <iostream>

int fib(int n) {
    if (n <= 1){
        return n;
    }

    return fib(n - 1) + fib(n - 2);
}

int main() 
{
    int count = 0;
    int n;
    std::cin >> n;
    for(int i = 1; i <= n; i++) {
        count += fib(i);
    }
	std::cout << count;

	return 0;
}
