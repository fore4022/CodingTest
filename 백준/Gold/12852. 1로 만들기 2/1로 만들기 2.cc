#include<iostream>
#include<vector>
#include<deque>
#include<map>
#include<algorithm>

using namespace std;

map<int, int> visited;
int n;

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

        if (visited[v / 3] == 0 && v % 3 == 0)
        {
            visited[v / 3] = visited[v] + 1;

            q.push_back(v / 3);
        }

        if (visited[v / 2] == 0 && v % 2 == 0)
        {
            visited[v / 2] = visited[v] + 1;

            q.push_back(v / 2);
        }

        if (visited[v - 1] == 0)
        {
            visited[v - 1] = visited[v] + 1;

            q.push_back(v - 1);
        }

        if (visited[1] != 0)
        {
            break;
        }
    }
}

int main()
{
    cin >> n;

    bfs();

    vector<int> vec;
    int size = visited[1] - 1, v = 1;

    cout << size << '\n';

    for ( ; ; )
    {
        if (size == 0)
        {
            break;
        }

        if (visited[v + 1] == size)
        {
            v++;
            size--;

            vec.push_back(v);

            continue;
        }

        if (visited[v * 2] == size)
        {
            v *= 2;
            size--;

            vec.push_back(v);

            continue;
        }

        if (visited[v * 3] == size)
        {
            v *= 3;
            size--;
            
            vec.push_back(v);

            continue;
        }
    }

    reverse(vec.begin(), vec.end());
    vec.push_back(1);

    for (int i : vec)
    {
        cout << i << " ";
    }
}