#pragma once

#include <iostream>
#include <vector>

using namespace std;

class Graph {
private:
	class Vertex {
	public:
		int id;
		vector<Vertex*> neighbors;

		int color = 0; // 0 - white, 1 - gray, 2 - black

		Vertex(int id) {
			this->id = id;
		}
	};
	Vertex* findVertex(int id);

	vector<Vertex*> vertices;
public:
	void insert(int id);
	void insert(int id, vector<int> neighborIds);
	void DFS();
};