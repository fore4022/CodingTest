#include<iostream>
#include<vector>

using namespace std;

int binary_search(vector<int>& v, int num)
{
    int low = 0, high = v.size() - 1, mid = 0;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (v[mid] == num)
        {
            return mid;
        }
        else if (num < v[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    if (v[mid] < num)
    {
        return mid + 1;
    }

    return mid;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    vector<int> longSubSq, results;
    int o, n, m, p, idx;

    cin >> o;

    for (int i = 0; i < o; i++)
    {
        cin >> n >> m;

        longSubSq = vector<int>();

        for (int j = 0; j < n; j++)
        {
            cin >> p;

            if (longSubSq.empty() || longSubSq.back() < p)
            {
                longSubSq.push_back(p);
            }
            else
            {
                idx = binary_search(longSubSq, p);

                if (longSubSq[idx] != p)
                {
                    longSubSq[idx] = p;
                }
            }
        }

        if (longSubSq.size() >= m)
        {
            results.push_back(1);
        }
        else
        {
            results.push_back(0);
        }
    }

    for (int i = 0; i < o; i++)
    {
        cout << "Case #" << i + 1 << '\n' << results[i] << '\n';
    }
}