 #include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, weight;
};

bool compare(Edge a, Edge b)
{
    return a.weight < b.weight;
}

int parent[5];

int find(int x)
{
    if (parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

void unite(int u, int v)
{
    parent[find(u)] = find(v);
}

int main()
{
    int n = 5;

    vector<Edge> edges = {
        {0, 1, 2},
        {0, 3, 6},
        {1, 2, 3},
        {1, 3, 8},
        {1, 4, 5},
        {2, 4, 7},
        {3, 4, 9}
    };

    for (int i = 0; i < n; i++)
        parent[i] = i;

    sort(edges.begin(), edges.end(), compare);

    int totalCost = 0;
    int count = 0;

    cout << "Edges in MST:\n";

    for (int i = 0; i < edges.size(); i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        if (find(u) != find(v))
        {
            cout << u << " - "
                 << v << " : "
                 << edges[i].weight << endl;

            unite(u, v);

            totalCost += edges[i].weight;
            count++;

            if (count == n - 1)
                break;
        }
    }

    cout << "Total Cost: " << totalCost;

    return 0;
}
