#include<iostream>
#include<vector>
#include<queue>
#include<utility>
#include<algorithm>
#include<map>

using namespace std;

vector<vector<int>> arr, visited;
vector<pair<int, int>> delta = { {0, -1}, {0, 1}, {-1, 0}, {1, 0} };
vector<int> results;
int n, index = 1;

void bfs(int startX, int startY)
{
    queue<pair<int, int>> q;
    int x, y, nextX, nextY;

    visited[startY][startX] = arr[startY][startX] == 1 ? index : 0;

    q.push({ startX, startY });

    while (!q.empty())
    {
        x = q.front().first;
        y = q.front().second;

        q.pop();

        for (pair<int, int> p : delta)
        {
            nextX = x + p.first;
            nextY = y + p.second;

            if ((nextX < 0 || nextY < 0 || nextX > n || nextY > n))
            {
                continue;
            }

            if (visited[nextY][nextX] || arr[nextY][nextX] == 0)
            {
                continue;
            }

            if (arr[nextY][nextX] == 1)
            {
                visited[nextY][nextX] = index;

                q.push({ nextX, nextY });
            }
        }
    }
}

int main()
{
    vector<pair<int, int>> searchTarget;
    map<int, int> m;
    string str;

    cin >> n;

    arr.resize(n + 1, vector<int>(n + 1, 0));
    visited.resize(n + 1, vector<int>(n + 1, 0));
        
    for (int i = 0; i < n; i++)
    {
        cin >> str;

        for (int j = 0; j < n; j++)
        {
            arr[i][j] = str[j] - '0';

            if (arr[i][j] == 1)
            {
                searchTarget.push_back({ j, i });
            }
        }
    }

    for (pair<int, int> p : searchTarget)
    {
        if (visited[p.second][p.first] == 0)
        {
            bfs(p.first, p.second);
            index++;
        }
    }

    for (vector<int> v : visited)
    {
        for (int i : v)
        {
            if (i != 0)
            {
                m[i]++;
            }
        }
    }

    for (auto i : m)
    {
        results.push_back(i.second);
    }

    sort(results.begin(), results.end());

    cout << m.size() << '\n';

    for (int i : results)
    {
        cout << i << '\n';
    }
}