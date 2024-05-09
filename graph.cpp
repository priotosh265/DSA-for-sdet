#include <iostream>

using namespace std;

const int MAX_VERTICES = 100; // Maximum number of vertices

class Graph {
private:
    int V; // Number of vertices
    int adjList[MAX_VERTICES][MAX_VERTICES]; // Adjacency list

public:
    // Constructor
    Graph(int vertices) {
        V = vertices;
        // Initialize adjacency list to 0 (no edge)
        for (int i = 0; i < V; ++i) {
            for (int j = 0; j < V; ++j) {
                adjList[i][j] = 0;
            }
        }
    }

    // Function to add an edge to the graph
    void addEdge(int u, int v) {
        adjList[u][v] = 1;
        adjList[v][u] = 1; // For undirected graph, remove this line for directed graph
    }

    // Function to print the adjacency list representation of the graph
    void printGraph() {
        for (int i = 0; i < V; ++i) {
            cout << "Vertex " << i << " is connected to:";
            for (int j = 0; j < V; ++j) {
                if (adjList[i][j] == 1) {
                    cout << " " << j;
                }
            }
            cout << endl;
        }
    }
};

int main() {
    // Create a graph with 5 vertices
    Graph graph(5);

    // Add edges to the graph
    graph.addEdge(0, 1);
    graph.addEdge(0, 2);
    graph.addEdge(1, 2);
    graph.addEdge(2, 3);
    graph.addEdge(3, 4);

    // Print the adjacency list representation of the graph
    cout << "Adjacency list representation of the graph:" << endl;
    graph.printGraph();

    return 0;
}