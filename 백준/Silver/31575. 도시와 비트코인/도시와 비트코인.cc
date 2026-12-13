#include<iostream>
#include<vector>
#include<queue>
#include<utility>

using namespace std;

vector<vector<int>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> delta = { {0, 1}, {1, 0} };
int n, m;

void bfs(int startX, int startY)
{
    queue<pair<int, int>> q;
    int x, y, nextX, nextY;

    visited[startY][startX] = true;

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
                visited[nextY][nextX] = true;

                q.push({ nextX, nextY });
            }
        }
    }
}

int main()
{
    cin >> n >> m;

    arr.resize(m + 1);
    visited.resize(m + 1);

    for (int i = 0; i <= m; i++)
    {
        arr[i].resize(n + 1);
        visited[i].resize(n + 1);   
    }
        
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }

    bfs(0, 0);

    if (visited[m - 1][n - 1])
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }
}