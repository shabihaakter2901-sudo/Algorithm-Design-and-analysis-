 #include <iostream>
#include <queue>
using namespace std;

int adj[5][5] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 0},
    {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 0},
    {0, 0, 1, 0, 0}
};

bool visited[5] = {false};

void BFS(int start)
{
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty())
    {
        int current = q.front();
        q.pop();

        cout << current << " ";

        for (int i = 0; i < 5; i++)
        {
            if (adj[current][i] == 1 &&
                !visited[i])
            {
                visited[i] = true;
                q.push(i);
            }
        }
    }
}

int main()
{
    cout << "BFS Traversal: ";
    BFS(0);

    return 0;
}
