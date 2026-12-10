#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main()
{
	vector<string> vec;
	string str;
	int n;

	cin >> n;

	for (int i = 0; i < n; i++)
	{
		cin >> str;

		vec.push_back(str);
	}

	for (string s : vec)
	{
		for (char c : s)
		{
			if (c >= 65 && c <= 90)
			{
				cout << (char)(c + 32);
			}
			else
			{
				cout << c;
			}
		}

		cout << '\n';
	}
}