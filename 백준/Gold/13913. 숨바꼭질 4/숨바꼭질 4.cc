#include<iostream>
#include<vector>
#include<queue>
#include<map>
#include<algorithm>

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
    vector<int> results;
    int result, index, temp;

    cin >> n >> m;

    bfs();

    result = temp = visited[m] - 1;
    index = m;

    for (;;)
    {
        if (index == n)
        {
            results.push_back(index);

            break;
        }

        if (visited[index - 1] == temp)
        {
            results.push_back(index);
            
            index--;
            temp--;
        }
        else if (visited[index + 1] == temp)
        {
            results.push_back(index);

            index++;
            temp--;
        }
        else if (index % 2 != 1 && visited[index / 2] == temp)
        {
            results.push_back(index);

            index /= 2;
            temp--;
        }
    }

    cout << result << '\n';

    reverse(results.begin(), results.end());

    for (int i : results)
    {
        cout << i << " ";
    }
}