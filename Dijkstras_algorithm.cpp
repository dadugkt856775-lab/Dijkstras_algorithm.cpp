#include <iostream>
using namespace std;

#define INF 99999

int main()
{
    int n, graph[10][10];
    int dist[10], visited[10] = {0};
    int start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter weighted adjacency matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> graph[i][j];
        }
    }

    cout << "Enter starting vertex: ";
    cin >> start;

    for(int i = 0; i < n; i++)
        dist[i] = INF;

    dist[start] = 0;

    for(int count = 0; count < n - 1; count++)
    {
        int min = INF, u = -1;

        for(int i = 0; i < n; i++)
        {
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if(u == -1)
            break;

        visited[u] = 1;

        for(int v = 0; v < n; v++)
        {
            if(!visited[v] &&
               graph[u][v] > 0 &&
               dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nShortest distances:\n";

    for(int i = 0; i < n; i++)
    {
        cout << start << " to " << i << " = ";

        if(dist[i] == INF)
            cout << "Unreachable";
        else
            cout << dist[i];

        cout << endl;
    }

    return 0;
}
