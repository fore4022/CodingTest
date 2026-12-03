#include<iostream>
#include<map>
#include<utility>

using namespace std;

int main()
{
	map<string, bool> mp;
	string str;
	int n;

	cin >> n;

	for (int i = 0; i < n; i++)
	{
		cin >> str;

		mp[str] = 0;
	}

	for (int i = 0; i < n - 1; i++)
	{
		cin >> str;

		mp.erase(str);
	}
	
	for (pair<string, bool> it : mp)
	{
		cout << it.first;
	}
}