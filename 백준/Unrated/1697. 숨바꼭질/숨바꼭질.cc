#include<iostream>
#include<vector>
#include<queue>
#include<map>

using namespace std;

map<int, int> visited;
int n, m;

void bfs()
{
    queue<int> q;
    int v;

    visited[n] = 1;

    q.push(n);

    while (!q.empty())
    {
        v = q.front();

        q.pop();

        if (v == m)
        {
            return;
        }

        if (visited[v - 1] == 0 && v - 1 >= 0 && v - 1 <= 100000)
        {
            visited[v - 1] = visited[v] + 1;

            q.push(v - 1);
        }

        if (visited[v + 1] == 0 && v + 1 >= 0 && v + 1 <= 100000)
        {
            visited[v + 1] = visited[v] + 1;

            q.push(v + 1);
        }

        if (visited[v * 2] == 0 && v * 2 >= 0 && v * 2 <= 100000)
        {
            visited[v * 2] = visited[v] + 1;

            q.push(v * 2);
        }
    }
}

int main()
{
    cin >> n >> m;

    bfs();

    cout << visited[m] - 1;
}