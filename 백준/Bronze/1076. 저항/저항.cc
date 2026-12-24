#include<iostream>
#include<utility>

using namespace std;

pair<unsigned long long int, unsigned long long int> compare(string s)
{
	if (!s.compare("black"))
	{
		return { 0, 1 };
	}
	else if (!s.compare("brown"))
	{
		return { 1, 10 };
	}
	else if (!s.compare("red"))
	{
		return { 2, 100 };
	}
	else if (!s.compare("orange"))
	{
		return { 3, 1000 };
	}
	else if (!s.compare("yellow"))
	{
		return { 4, 10000 };
	}
	else if (!s.compare("green"))
	{
		return { 5, 100000 };
	}
	else if (!s.compare("blue"))
	{
		return { 6, 1000000 };
	}
	else if (!s.compare("violet"))
	{
		return { 7, 10000000 };
	}
	else if (!s.compare("grey"))
	{
		return { 8, 100000000 };
	}
	else if (!s.compare("white"))
	{
		return { 9, 1000000000 };
	}
}

int main()
{
	string a, b, c;

	cin >> a >> b >> c;

	cout << (compare(a).first * 10 + compare(b).first) * compare(c).second;
}
/*

2200000000
22000000000
2200000000

*/