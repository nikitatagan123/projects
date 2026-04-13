#include <iostream>
#include <map>
using namespace std;

int main() 
{
    map<string, int> ss;
    string s;
    while (cin >> s) {
        auto& n = ss[s]; cout << n++ << ' ';
    }
	return 0;
}