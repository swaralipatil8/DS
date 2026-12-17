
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

    for(int i = 0; i < n; i++)
    {
        for(auto x : adj[i])
        {
            int next = x.first;
            int weight = x.second;

            if(i < next)
            {
                edges.push_back({weight, {i, next}});
            }
        }
    }

    sort(edges.begin(), edges.end());

    for(int i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    int minCost = 0;
    int count = 0;

    cout << "\nMinimum Spanning Tree:\n";

    for(auto edge : edges)
    {
        int weight = edge.first;
        int u = edge.second.first;
        int v = edge.second.second;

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
