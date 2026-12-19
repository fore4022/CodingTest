#include<iostream>
#include<vector>
#include<deque>
#include<map>

using namespace std;

map<int, int> visited;
int n, m;

void bfs()
{
    deque<int> q;
    int v;

    visited[n] = 1;

    q.push_back(n);

    while (!q.empty())
    {
        v = q.front();

        q.pop_front();

        if (v == m)
        {
            return;
        }

        if (visited[v - 1] == 0 && v - 1 >= 0 && v - 1 <= 100000)
        {
            visited[v - 1] = visited[v] + 1;

            q.push_back(v - 1);
        }

        if (visited[v * 2] == 0 && v * 2 >= 0 && v * 2 <= 100000)
        {
            visited[v * 2] = visited[v];

            q.push_front(v * 2);
        }

        if (visited[v + 1] == 0 && v + 1 >= 0 && v + 1 <= 100000)
        {
            visited[v + 1] = visited[v] + 1;

            q.push_back(v + 1);
        }
    }
}

int main()
{
    cin >> n >> m;

    bfs();

    cout << visited[m] - 1;
}