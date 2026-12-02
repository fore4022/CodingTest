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
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (v[mid] > num)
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

    vector<int> vec;
    int n, m, temp;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> m;

        if (vec.empty() || vec.back() > m)
        {
            vec.push_back(m);
        }
        else if (vec.back() < m)
        {
            if (int result = binary_search(vec, m); vec[result] != m)
            {
                vec[result] = m;
            }
        }
    }

    cout << n - vec.size();
}