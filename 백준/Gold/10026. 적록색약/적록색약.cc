#include<iostream>
#include<vector>
#include<queue>
#include<utility>
#include<set>

using namespace std;

vector<vector<char>> arr;
vector<vector<int>> visited_1, visited_2;
vector<pair<int, int>> delta = { {0, -1}, {0, 1}, {-1, 0}, {1, 0} };
vector<int> results;
int n, index = 1;

void bfs_1(int startX, int startY)
{
    queue<pair<int, int>> q;
    int x, y, nextX, nextY;

    visited_1[startY][startX] = index;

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

            if (visited_1[nextY][nextX] != 0)
            {
                continue;
            }

            if (arr[nextY][nextX] == arr[startY][startX])
            {
                visited_1[nextY][nextX] = index;

                q.push({ nextX, nextY });
            }
        }
    }
}

void bfs_2(int startX, int startY)
{
    queue<pair<int, int>> q;
    int x, y, nextX, nextY;
    bool rgcb = arr[startY][startX] == 'G' || arr[startY][startX] == 'R';

    visited_2[startY][startX] = index;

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

            if (visited_2[nextY][nextX] != 0)
            {
                continue;
            }

            if (arr[nextY][nextX] == arr[startY][startX] || ((arr[nextY][nextX] == 'G' || arr[nextY][nextX] == 'R') && rgcb))
            {
                visited_2[nextY][nextX] = index;

                q.push({ nextX, nextY });
            }

        }
    }
}

int main()
{
    set<int> s_1, s_2;
    string str;

    cin >> n;

    arr.resize(n + 1, vector<char>(n + 1, 0));
    visited_1.resize(n + 1, vector<int>(n + 1, 0));
    visited_2.resize(n + 1, vector<int>(n + 1, 0));

    for (int i = 0; i < n; i++)
    {
        cin >> str;

        for (int j = 0; j < n; j++)
        {
            arr[i][j] = str[j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (visited_1[i][j] == 0)
            {
                bfs_1(j, i);

                index++;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (visited_2[i][j] == 0)
            {
                bfs_2(j, i);
                
                index++;
            }
        }
    }

    for (vector<int> v : visited_1)
    {
        for (int i : v)
        {
            if (i != 0)
            {
                s_1.insert(i);
            }
        }
    }

    for (vector<int> v : visited_2)
    {
        for (int i : v)
        {
            if (i != 0)
            {
                s_2.insert(i);
            }
        }
    }

    cout << s_1.size() << " " << s_2.size();
}