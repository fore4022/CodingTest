#include<iostream>

using namespace std;

int main()
{
	string str;

	cin >> str;

	if (!str.compare("NLCS"))
	{
		cout << "North London Collegiate School";
	}
	else if (!str.compare("BHA"))
	{
		cout << "Branksome Hall Asia";
	}
	else if (!str.compare("KIS"))
	{
		cout << "Korea International School";
	}
	else if (!str.compare("SJA"))
	{
		cout << "St. Johnsbury Academy";
	}
}