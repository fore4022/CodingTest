#include<iostream>
#include<vector>
#include<queue>
#include<utility>

using namespace std;

vector<vector<int>> arr, distances;
vector<pair<int, int>> delta = { {0, -1}, {0, 1}, {-1, 0}, {1, 0} };
int n, m;

void bfs(int startX, int startY)
{
    queue<pair<int, int>> q;
    int x, y, nextX, nextY;

    distances[startY][startX] = 1;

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

            if ((nextX < 0 || nextY < 0 || nextX > m || nextY > n))
            {
                continue;
            }

            if (distances[nextY][nextX] || arr[nextY][nextX] == 0)
            {
                continue;
            }

            if (arr[nextY][nextX] == 1)
            {
                distances[nextY][nextX] = distances[y][x] + 1;

                q.push({ nextX, nextY });
            }
        }
    }
}

int main()
{
    string str;

    cin >> n >> m;

    arr.resize(n + 1);
    distances.resize(n + 1);

    for (int i = 0; i <= n; i++)
    {
        arr[i].resize(m + 1);
        distances[i].resize(m + 1);   
    }
        
    for (int i = 0; i < n; i++)
    {
        cin >> str;

        for (int j = 0; j < m; j++)
        {
            arr[i][j] = str[j] - '0';
        }
    }

    bfs(0, 0);

    cout << distances[n - 1][m - 1];
}