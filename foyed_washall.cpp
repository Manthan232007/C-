#include <iostream>
#include <vector>
using namespace std;

const int INF = 1e8;

void floydWarshall(vector<vector<int>> &dist) {
    int V = dist.size();

    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {

                if (dist[i][k] != INF && dist[k][j] != INF) {
                    dist[i][j] = min(dist[i][j],
                                     dist[i][k] + dist[k][j]);
                }
            }
        }
    }
}

int main() {
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    // Initialize matrix
    vector<vector<int>> dist(V, vector<int>(V, INF));

    // Distance to itself = 0
    for (int i = 0; i < V; i++) {
        dist[i][i] = 0;
    }

    cout << "Enter edges (u v weight):\n";
    cout << "(Vertices should be from 0 to " << V-1 << ")\n";

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        dist[u][v] = w;   // directed graph
        // dist[v][u] = w; // 👉 uncomment for undirected graph
    }

    floydWarshall(dist);

    cout << "\nShortest distance matrix:\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF)
                cout << "INF ";
            else
                cout << dist[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}