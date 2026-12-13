#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int V = 7;

void BFS(vector<int> adj[], int start) {
    bool visited[V] = {false};
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << char(current + 'A') << " ";

        for (int neighbor : adj[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }

    cout << endl;
}

int main() {
    vector<int> adj[V];

    // Creating the graph
    adj[0] = {1, 2};       // A
    adj[1] = {0, 3, 4};    // B
    adj[2] = {0, 5, 6};    // C
    adj[3] = {1};          // D
    adj[4] = {1};          // E
    adj[5] = {2};          // F
    adj[6] = {2};          // G

    BFS(adj, 0);

    return 0;
}