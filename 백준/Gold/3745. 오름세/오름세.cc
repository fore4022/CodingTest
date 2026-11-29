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

    int n, m, idx;

    while (cin >> n)
    {
        vector<int> longSubSq;

        for (int i = 0; i < n; i++)
        {
            cin >> m;

            if (longSubSq.empty() || longSubSq.back() < m)
            {
                longSubSq.push_back(m);
            }
            else
            {
                idx = binary_search(longSubSq, m);

                if (longSubSq[idx] != m)
                {
                    longSubSq[idx] = m;
                }
            }
        }

        cout << longSubSq.size() << '\n';
    }
}