#include<iostream>

using namespace std;

int main()
{
	int n, m;

	cin >> n;

	m = (n / 2) + (n % 2);

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cout << "* ";
		}

		if (n - m > 0)
		{
			cout << '\n';

			for (int j = 0; j < n - m; j++)
			{
				cout << " *";
			}
		}

		cout << '\n';
	}
}