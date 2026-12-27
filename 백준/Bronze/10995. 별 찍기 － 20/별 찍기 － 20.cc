#include<iostream>

using namespace std;

int main()
{
	int n;

	cin >> n;

	for (int i = 1; i <= n; i++)
	{
		for (int j = 0; j < n * 2; j++)
		{
			if ((j + i) % 2 == 1)
			{
				cout << "*";
			}
			else
			{
				cout << " ";
			}
		}

		cout << '\n';
	}
}