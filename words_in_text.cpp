#include <iostream>
#include <string>
#include <set>

int main() 
{
	std::set<std::string> words;
    std::string s;
    while (std::cin >> s) {
        words.insert(s);
    }
	std::cout << words.size();
    return(0);
}
