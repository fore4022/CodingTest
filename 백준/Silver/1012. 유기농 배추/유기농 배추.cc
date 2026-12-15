#include<iostream>
#include<vector>
#include<queue>
#include<utility>
#include<map>

using namespace std;

vector<vector<int>> arr, visited;
vector<pair<int, int>> delta = { {0, -1}, {0, 1}, {-1, 0}, {1, 0} };
int n, m, index = 1;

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

            if ((nextX < 0 || nextY < 0 || nextX > n || nextY > m))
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
    map<int, int> results;
    string str;
    int t, o, x, y;

    cin >> t;

    for (int i = 0; i < t; i++)
    {
        cin >> n >> m >> o;

        arr.resize(m + 1, vector<int>(n + 1, 0));
        visited.resize(m + 1, vector<int>(n + 1, 0));

        for (int j = 0; j < o; j++)
        {
            cin >> x >> y;

            arr[y][x] = 1;

            searchTarget.push_back({ x, y });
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
                    results[i]++;
                }
            }
        }

        cout << results.size() << '\n';

        arr.clear();
        visited.clear();
        results.clear();
        searchTarget.clear();
    }
}