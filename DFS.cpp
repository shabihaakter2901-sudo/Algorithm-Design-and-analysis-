 #include <iostream>
#include <stack>
using namespace std;

int adj[5][5] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 0},
    {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 0},
    {0, 0, 1, 0, 0}
};

bool visited[5] = {false};

void DFS(int start)
{
    stack<int> s;

    s.push(start);

    while (!s.empty())
    {
        int current = s.top();
        s.pop();

        if (!visited[current])
        {
            visited[current] = true;
            cout << current << " ";

            for (int i = 4; i >= 0; i--)
            {
                if (adj[current][i] == 1 &&
                    !visited[i])
                {
                    s.push(i);
                }
            }
        }
    }
}

int main()
{
    cout << "DFS Traversal: ";
    DFS(0);

    return 0;
}
