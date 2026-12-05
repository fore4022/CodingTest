#include<iostream>
#include<vector>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	vector<vector<int>> arr;
	vector<int> results;
	int n, m, o, x1, x2, y1, y2, sum;

	cin >> n >> m;

	for (int i = 0; i < n; i++)
	{
		arr.push_back(vector<int>());

		for (int j = 0; j < n; j++)
		{
			cin >> o;

			arr[i].push_back(o);

			if (j != 0)
			{
				arr[i].back() += arr[i][j - 1];
			}
		}
	}

	/*for (vector<int> vec : arr)
	{
		for (int i : vec)
		{
			cout << i << " ";
		}

		cout << '\n';
	}

	cout << "--" << '\n';*/

	for (int i = 0; i < m; i++)
	{
		sum = 0;

		cin >> y1 >> x1 >> y2 >> x2;

		x1--;
		x2--;
		y1--;
		y2--;

		for (int j = y1; j <= y2; j++)
		{
			if (x1 - 1 == -1)
			{
				//cout << "a " << arr[j][x2];

				sum += arr[j][x2];
			}
			else
			{
				//cout << "b " << arr[j][x2] << " " << arr[j][x1 - 1];

				sum += arr[j][x2] - arr[j][x1 - 1];
			}
		}

		results.push_back(sum);
	}

	for (int i : results)
	{
		cout << i << '\n';
	}
}