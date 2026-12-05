#include<iostream>

using namespace std;

int main()
{
	int a, b, c, d, sum, max = 0;

	for (int i = 0; i < 2; i++)
	{
		cin >> a >> b >> c >> d;

		sum = a + b + c + d;

		if (sum > max)
		{
			max = sum;
		}
	}

	cout << max;
}