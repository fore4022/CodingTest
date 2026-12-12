#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main()
{
	vector<string> vec;
	int n;

	cin >> n;

	cin.ignore();
	vec.resize(n);

	for (int i = 0; i < n; i++)
	{
		getline(cin, vec[i]);
	}

	for (int i = 0; i < n; i++)
	{
		cout << i + 1 << ". " << vec[i] << "\n";
	}
}