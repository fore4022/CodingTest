#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    vector<vector<int>> arr;
    string str1, str2;
    int maxLength = 0;

    cin >> str1 >> str2;

    arr.push_back(vector<int>());
    arr[0].resize(str2.length() + 1);

    for (int i = 1; i <= str1.length(); i++)
    {
        arr.push_back(vector<int>());
        arr[i].push_back(0);

        for (int j = 1; j <= str2.length(); j++)
        {
            if (str1[i - 1] == str2[j - 1])
            {
                arr[i].push_back(arr[i - 1][j - 1] + 1);
            }
            else
            {
                arr[i].push_back(max(arr[i][j - 1], arr[i - 1][j]));
            }

            if (arr[i][j] > maxLength)
            {
                maxLength = arr[i][j];
            }
        }
    }

    cout << maxLength;

    if (maxLength == 0)
    {
        return 0;
    }

    string lcs;
    char temp;
    int x = str1.length(), y = str2.length(), length = maxLength;

    while (length > 0)
    {
        if (arr[x - 1][y] == length)
        {
            x--;
        }
        else if (arr[x][y - 1] == length)
        {
            y--;
        }
        else
        {
            lcs.push_back(str1[x-1]);
            
            length--;
            x--;
            y--;
        }
    }
    
    reverse(lcs.begin(), lcs.end());

    cout << "\n" << lcs;
}