#include <iostream>
#include <map>

int main() 
{
    int N;
    std::string word1, word2;
    std::map<std::string, std::string> m;
    std::cin >> N;
    
    

    for(int i = 0; i < N; i++) {
        std::cin >> word1 >> word2;
        m[word1] = word2;
        m[word2] = word1;
    }
    std::string query;
    std::cin >> query;
    std::cout << m[query];
	
	return 0;
}
