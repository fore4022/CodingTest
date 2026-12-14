#include<iostream>

using namespace std;

int main()
{
	string str;
	int n, a = 0, b = 0;

	cin >> n >> str;

	for (char c : str)
	{
		if (c == 'A')
		{
			a++;
		}
		else
		{
			b++;
		}
	}

	if (a == b)
	{
		cout << "Tie";
	}
	else if (a > b)
	{
		cout << "A";
	}
	else
	{
		cout << "B";
	}
}