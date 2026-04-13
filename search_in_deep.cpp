#include <iostream>
#include <vector>
#include <set>

std::vector<std::vector<int>> GetVectorAdjacency() {
	int vertexCount, edgeCount;
	std::cin >> vertexCount >> edgeCount;

	std::vector<std::vector<int>> grahp(vertexCount); 

	for (size_t i = 0; i < edgeCount; i++) {
		int a, b;
		std::cin >> a >> b;
		a--; b--;

		grahp[a].push_back(b); 
		grahp[b].push_back(a); 
	} 

	return grahp;
} 

void dfs(std::vector<std::vector<int>>& graph, int v, std::set<int>& visited) {
	visited.insert(v); 

	for (int to : graph[v]) { 
		if (!visited.contains(to)) { 
			dfs(graph, to, visited);
		}
	}
}

int main(int argc, const char* argv[]) {
	std::set<int> result; 
	auto vec = GetVectorAdjacency(); 
	dfs(vec, 0, result);


	std::cout << result.size() << std::endl;
	for (auto item : result)
		std::cout << ++item << " ";

	return 0;
}