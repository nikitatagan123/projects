#include <iostream>
#include <iomanip>
#include <cmath>

int disk(int a, int b, int c) {
    int d;
    d = b * b - 4 * a * c;

    return(d);
}

int main() 
{
	int a, b, c; 
    std::cin >> a >> b >> c;
    double x, x1, x2;
    int d = disk(a, b, c);
    if (d > 0) {
        x1 = (-b - sqrt(d)) / (2 * a);
        x2 = (-b + sqrt(d)) / (2 * a);

        std::cout << 2 << "\n";
        std::cout << std::fixed << std::setprecision(6) << x1 << " " << x2;

    }
    if (d < 0) {
        std::cout << 0;

    }
    if (d == 0) {
        std::cout << 1 << "\n";
        x = (double)(-b) / (2 * a);
        std::cout << std::fixed << std::setprecision(6) << x;

    }



	return 0;
}
