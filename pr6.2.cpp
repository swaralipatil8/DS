//prims algo

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, e;
    int u, v, w;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    vector<pair<int, int>> adj[10];

    cout << "Enter edges (u v weight):\n";

    for(int i = 0; i < e; i++)
    {
        cin >> u >> v >> w;

        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    int visited[10] = {0};
    int minCost = 0;

    visited[0] = 1;

    cout << "\nMinimum Spanning Tree:\n";

    for(int count = 0; count < n - 1; count++)
    {
        int min = 999;
        int x = -1, y = -1;

        for(int i = 0; i < n; i++)
        {
            if(visited[i] == 1)
            {
                for(auto edge : adj[i])
                {
                    int next = edge.first;
                    int weight = edge.second;

                    if(visited[next] == 0 && weight < min)
                    {
                        min = weight;
                        x = i;
                        y = next;
                    }
                }
            }
        }

        if(x == -1)
        {
            cout << "Graph is disconnected";
            return 0;
        }

        cout << x << " - " << y << " : " << min << endl;

        visited[y] = 1;
        minCost = minCost + min;
    }

    cout << "Minimum Cost = " << minCost;

    return 0;
}
