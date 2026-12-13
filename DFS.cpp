#include <iostream>
#include <vector>
using namespace std;

const int V = 7;

void DFSUtil(vector<int> adj[], int vertex, bool visited[]) {

    visited[vertex] = true;

    cout << char(vertex + 'A') << " ";

    for (int neighbor : adj[vertex]) {
        if (!visited[neighbor]) {
            DFSUtil(adj, neighbor, visited);
        }
    }
}

void DFS(vector<int> adj[], int start) {

    bool visited[V] = {false};

    cout << "DFS Traversal: ";

    DFSUtil(adj, start, visited);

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

    DFS(adj, 0);

    return 0;
}