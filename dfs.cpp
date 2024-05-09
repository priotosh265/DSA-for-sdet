#include <iostream>
#include <stack>

using namespace std;

#define MAX_VERTICES 100

void DFS(int graph[MAX_VERTICES][MAX_VERTICES], int vertices, int start) {
    bool visited[MAX_VERTICES] = {false};
    stack<int> s;

    visited[start] = true;
    s.push(start);

    while (!s.empty()) {
        int current = s.top();
        s.pop();
        cout << current << " ";

        for (int i = 0; i < vertices; i++) {
            if (graph[current][i] && !visited[i]) {
                visited[i] = true;
                s.push(i);
            }
        }
    }
}

int main() {
    int vertices = 4;
    int graph[MAX_VERTICES][MAX_VERTICES] = {
        {0, 1, 1, 0},
        {1, 0, 1, 0},
        {1, 1, 0, 1},
        {0, 0, 1, 0}
    };

    cout << "DFS starting from vertex 2: ";
    DFS(graph, vertices, 2);
    cout << endl;

    return 0;
}
