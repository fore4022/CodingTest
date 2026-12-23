#include<iostream>
#include<string>
#include<cstring>

using namespace std;

int cnt = 0;

int recursion(const char* s, int l, int r) 
{
    cnt++;

    if (l >= r)
    {
        return 1;
    }
    else if (s[l] != s[r])
    {
        return 0;
    }
    else
    {
        return recursion(s, l + 1, r - 1);
    }
}

int isPalindrome(const char* s)
{
    return recursion(s, 0, strlen(s) - 1);
}

int main()
{
    string str;
    int n;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> str;

        cout << isPalindrome(str.c_str()) << " " << cnt << '\n';

        cnt = 0;
    }
}