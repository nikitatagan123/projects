#include <iostream>
#include <vector>

int main() 
{
    int n, m, k;
    std::cin >> n >> m >> k;
    
 
    std::vector<std::vector<int>> grid(n, std::vector<int>(m, 0));
    
    // Расставляем мины
    for (int i = 0; i < k; i++) {
        int p, q;
        std::cin >> p >> q;
        grid[p-1][q-1] = -1; 
    }
    

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == -1) continue;  
            
     
            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {
                    int ni = i + di;
                    int nj = j + dj;
        
                    if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                        if (grid[ni][nj] == -1) grid[i][j]++;
                    }
                }
            }
        }
    }
    
    // Выводим поле
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (j > 0) std::cout << " ";
            if (grid[i][j] == -1) std::cout << "*";
            else std::cout << grid[i][j];
        }
        std::cout << "\n";
    }
    
    return 0;
}