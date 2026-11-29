#include<iostream>
#include<vector>
#include<algorithm>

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

    vector<int> longSubSq, sqIdx, sq, result;
    int n, m, idx, size;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> m;

        sq.push_back(m);

        if (longSubSq.empty() || longSubSq.back() < m)
        {
            longSubSq.push_back(m);
            sqIdx.push_back(longSubSq.size() - 1);
        }
        else
        {
            idx = binary_search(longSubSq, m);

            if (longSubSq[idx] != m)
            {
                longSubSq[idx] = m;
            }

            sqIdx.push_back(idx);
        }
    }

    size = longSubSq.size();

    cout << size << '\n';

    size--;

    for (int i = sqIdx.size() - 1; i >= 0; i--)
    {
        if (sqIdx[i] == size)
        {
            size--;
            
            result.push_back(sq[i]);
        }

        if (size == -1)
        {
            break;
        }
    }

    reverse(result.begin(), result.end());

    for (int i : result)
    {
        cout << i << " ";
    }
}