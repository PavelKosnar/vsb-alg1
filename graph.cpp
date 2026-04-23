#include <iostream>
#include "graph.hpp"
#include <stack>

using namespace std;

Graph::Vertex* Graph::findVertex(int id) {
	for (auto vertex : this->vertices) {
		if (vertex->id == id)
			return vertex;
	}
	return nullptr;
}

void Graph::insert(int id) {
	this->vertices.push_back(new Vertex(id));
}

void Graph::insert(int id, vector<int> neighborIds) {
	Vertex* vertex = new Vertex(id);
	this->vertices.push_back(vertex);

	for (auto neighborId : neighborIds) {
		Vertex* neighbor = findVertex(neighborId);

		if (neighbor != nullptr) {
			vertex->neighbors.push_back(neighbor);
			if (vertex != neighbor)
				neighbor->neighbors.push_back(vertex);
		}
	}
}

void Graph::DFS() {
	if (!this->vertices.empty()) {
		stack<Vertex*> s;

		Vertex* current = this->vertices.front();
		s.push(current);

		current->color = 1;

		while (!s.empty()) {
			current = s.top();
			s.pop();

			cout << current->id << endl;
			current->color = 2;

			for (auto neighbor : current->neighbors) {
				if (neighbor->color == 0) {
					s.push(neighbor);
					neighbor->color = 1;
				}
			}
		}
	}
}