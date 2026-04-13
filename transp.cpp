#include <iostream>
#include <vector>

int main() 
{
	int n, m, k, s;
	std::cin >> n >> m >> k;
	std::vector<std::vector<int>>matrixA(n, std::vector<int>(m, 0));
	std::vector<std::vector<int>>matrixB(m, std::vector<int>(k, 0));
	for(int i = 0; i < matrixA.size(); i++){
		for(int j = 0; j < matrixA[i].size(); j++) {
			std::cin >> matrixA[i][j];
		}

	}
	for(int i = 0; i < matrixB.size(); i++){
		for(int b = 0; b < matrixB[i].size(); b++ ) {
			std::cin >> matrixB[i][b];
		}
	}
	std::vector<std::vector<int>>matrixC(n, std::vector<int>(k, 0));

	for(int i = 0; i < n ; i++) {
		for (int j = 0; j < k; j++) {
			for(int p = 0; p < m; p++){
				matrixC[i][j] += matrixA[i][p] * matrixB[p][j];
			}
		}
		
	}
	std::vector<std::vector<int>>matrixT(k, std::vector<int>(n, 0));

	for (int i = 0; i < n; i++) {
    	for (int j = 0; j < k; j++) {
        	matrixT[j][i] = matrixC[i][j];
    	}
	}
	for (int i = 0; i < matrixT.size(); i++) {
    for (int j = 0; j < matrixT[i].size(); j++) {
        std::cout << matrixT[i][j];
        if (j < matrixT[i].size() - 1) {
            std::cout << " ";  
        }
    }
    std::cout << "\n";  
}
	return 0;
}
