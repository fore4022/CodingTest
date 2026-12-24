#include<iostream>
#include<map>

using namespace std;

int main()
{
	map<string, int> fruits;
	string str;
	int n, m;
	bool result = false;

	cin >> n;

	for (int i = 0; i < n; i++)
	{
		cin >> str >> m;

		fruits[str] += m;
	}

	for (pair<string, int> p : fruits)
	{
		if (p.second == 5)
		{
			result = true;
		}
	}

	cout << (result ? "YES" : "NO");
}