#include<iostream>

using namespace std;

int main()
{
	int n;

	cin >> n;

	cout << (n / 100) * 78 << " " << (n / 100) * 80 + ((((n / 100) * 20) / 100) * 78);
}