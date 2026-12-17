//BFS DFS

#include <iostream>
#include <queue>
using namespace std;

int A[10][10];
int visited[10] = {0};
int n;

// BFS Traversal
void BFS(int start)
{
    queue<int> q;

    visited[start] = 1;
    q.push(start);

    cout << "BFS: ";

    while(!q.empty())
    {
        int v = q.front();
        q.pop();

        cout << v << " ";

        for(int i = 0; i < n; i++)
        {
            if(A[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                q.push(i);
            }
        }
    }
}

// DFS Traversal
void DFS(int v)
{
    visited[v] = 1;
    cout << v << " ";

    for(int i = 0; i < n; i++)
    {
        if(A[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int edges, u, v, start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "Enter edges (u v): ";

    for(int i = 0; i < edges; i++)
    {
        cin >> u >> v;

        A[u][v] = 1;
        A[v][u] = 1;
    }

    cout << "\nAdjacency Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nEnter starting vertex: ";
    cin >> start;

    for(int i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    BFS(start);

    for(int i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    cout << "\nDFS: ";
    DFS(start);

    return 0;
}
