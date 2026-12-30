#include<iostream>
#include<set>

using namespace std;

int main()
{
	multiset<int> s;
	int n;

	for (int i = 0; i < 3; i++)
	{
		cin >> n;

		s.insert(n);
	}

	s.erase(s.begin());

	cout << *s.begin();
}