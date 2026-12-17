//dijktras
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

    int dist[10];
    int visited[10] = {0};

    for(int i = 0; i < n; i++)
    {
        dist[i] = 999;
    }

    int start;

    cout << "Enter source vertex: ";
    cin >> start;

    dist[start] = 0;

    for(int i = 0; i < n; i++)
    {
        int min = 999;
        int current = -1;

        for(int j = 0; j < n; j++)
        {
            if(visited[j] == 0 && dist[j] < min)
            {
                min = dist[j];
                current = j;
            }
        }

        if(current == -1)
        {
            break;
        }

        visited[current] = 1;

        for(int j = 0; j < adj[current].size(); j++)
        {
            int next = adj[current][j].first;
            int weight = adj[current][j].second;

            if(visited[next] == 0 &&
               dist[current] + weight < dist[next])
            {
                dist[next] = dist[current] + weight;
            }
        }
    }

    cout << "\nShortest distances from vertex " << start << ":\n";

    for(int i = 0; i < n; i++)
    {
        if(dist[i] == 999)
        {
            cout << i << " : Not reachable" << endl;
        }
        else
        {
            cout << i << " : " << dist[i] << endl;
        }
    }

    return 0;
}
