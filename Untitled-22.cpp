#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n; 
    cout << "Enter the number of vertices: ";
    cin >> n;

     vector<vector<int>> adjMatrix(n, vector<int>(n, 0));

    int edges; 
    cout << "Enter the number of edges: ";
    cin >> edges;

    cout << "Enter the edges (format: u v where 1 <= u, v <= " << n << "):" << endl;
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        u--;
        v--;

        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1; 
    }

    cout << "Adjacency Matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}


    
