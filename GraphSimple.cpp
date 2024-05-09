#include <iostream>
#include <stack>
using namespace std;

#define MAX_NODES 5

class Graph {
private:
    int adjMatrix[MAX_NODES][MAX_NODES];
    bool visited[MAX_NODES];

public:
    Graph() {
        // Initialize adjacency matrix and visited array
        for (int i = 0; i < MAX_NODES; i++) {
            visited[i] = false;
            for (int j = 0; j < MAX_NODES; j++) {
                adjMatrix[i][j] = 0;
            }
        }
    }

    // Add an edge between two nodes
    void addEdge(int src, int dest) {
        adjMatrix[src][dest] = 1;
        adjMatrix[dest][src] = 1; // Uncomment for undirected graph
    }

    // Depth-first traversal
    void dfs(int startNode) {
        stack<int> stack;
        stack.push(startNode);
        visited[startNode] = true;

        while (!stack.empty()) {
            int currentNode = stack.top();
            stack.pop();
            cout << currentNode << " ";

            // Visit all adjacent nodes
            for (int i = 0; i < MAX_NODES; i++) {
                if (adjMatrix[currentNode][i] == 1 && !visited[i]) {
                    stack.push(i);
                    visited[i] = true;
                }
            }
        }
    }
};

int main() {
    Graph graph;
    graph.addEdge(0, 1);
    graph.addEdge(0, 2);
    graph.addEdge(1, 3);
    graph.addEdge(2, 4);

    cout << "Depth-first traversal starting from node 0:" << endl;
    graph.dfs(0);

    return 0;
}
