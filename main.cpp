#include <iostream>
#include <vector>
#include "graph.hpp"

using namespace std;



int main() {
	Graph g;

	g.insert(1);

	vector<int> neighbors;

	neighbors.push_back(1);
	g.insert(2, neighbors);

	neighbors.push_back(2);
	g.insert(3, neighbors);

	neighbors.clear();
	neighbors.push_back(3);
	g.insert(4, neighbors);
	g.insert(5, neighbors);
	g.insert(6, neighbors);

	neighbors.clear();
	neighbors.push_back(6);
	g.insert(7, neighbors);
	g.insert(8, neighbors);

	neighbors.push_back(2);
	g.insert(9, neighbors);

	neighbors.clear();
	neighbors.push_back(9);
	g.insert(10, neighbors);

	g.DFS();

	return 0;
}