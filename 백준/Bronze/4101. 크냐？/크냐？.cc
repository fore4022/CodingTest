#include<iostream>

using namespace std;

int main()
{
	int n, m;

	for (;;)
	{
		cin >> n >> m;

		if (n == m && n == 0)
		{
			return 0;
		}

		if (n > m)
		{
			cout << "Yes";
		}
		else
		{
			cout << "No";
		}

		cout << '\n';
	}
}