 #include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n = 5;

    int graph[5][5] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    int key[5];
    bool visited[5] = {false};
    int parent[5];

    for (int i = 0; i < n; i++)
    {
        key[i] = 9999;
        parent[i] = -1;
    }

    key[0] = 0;

    for (int count = 0; count < n - 1; count++)
    {
        int u = -1;
        int minValue = 9999;

        for (int v = 0; v < n; v++)
        {
            if (!visited[v] && key[v] < minValue)
            {
                minValue = key[v];
                u = v;
            }
        }

        visited[u] = true;

        for (int v = 0; v < n; v++)
        {
            if (graph[u][v] != 0 &&
                !visited[v] &&
                graph[u][v] < key[v])
            {
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    int totalCost = 0;

    cout << "Edges in MST:\n";

    for (int i = 1; i < n; i++)
    {
        cout << parent[i] << " - "
             << i << " : "
             << graph[i][parent[i]] << endl;

        totalCost += graph[i][parent[i]];
    }

    cout << "Total Cost: " << totalCost;

    return 0;
}
