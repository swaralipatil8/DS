//kruskals
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int parent[10];

int findParent(int x)
{
    while(parent[x] != x)
    {
        x = parent[x];
    }
    return x;
}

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

    vector<pair<int, pair<int, int>>> edges;

    // Store each edge only once
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < adj[i].size(); j++)
        {
            int next = adj[i][j].first;
            int weight = adj[i][j].second;

            if(i < next)
            {
                edges.push_back({weight, {i, next}});
            }
        }
    }

    // Sort edges by weight
    sort(edges.begin(), edges.end());

    for(int i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    int minCost = 0;
    int count = 0;

    cout << "\nMinimum Spanning Tree:\n";

    for(int i = 0; i < edges.size(); i++)
    {
        int weight = edges[i].first;
        int u = edges[i].second.first;
        int v = edges[i].second.second;

        int p1 = findParent(u);
        int p2 = findParent(v);

        if(p1 != p2)
        {
            cout << u << " - " << v << " : " << weight << endl;

            parent[p1] = p2;

            minCost = minCost + weight;
            count++;

            if(count == n - 1)
            {
                break;
            }
        }
    }

    if(count != n - 1)
    {
        cout << "Graph is disconnected";
    }
    else
    {
        cout << "Minimum Cost = " << minCost;
    }

    return 0;
}
