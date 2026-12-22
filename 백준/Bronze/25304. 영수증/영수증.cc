#include<iostream>

using namespace std;

int main()
{
	int n, m, o, p, cnt = 0;

	cin >> n >> m;

	for (int i = 0; i < m; i++)
	{
		cin >> o >> p;

		cnt += o * p;
	}

	if (n == cnt)
	{
		cout << "Yes";
	}
	else
	{
		cout << "No";
	}
}