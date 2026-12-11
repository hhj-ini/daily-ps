#include <iostream>

using namespace std;

int cnt[4];

int main()
{
	int n;
	cin >> n;

	string str;
	int num;
	for (int i = 0; i < n; ++i)
	{
		cin >> str;
		cin >> num;
		if (str == "STRAWBERRY")
		{
			cnt[0] += num;
		}
		else if (str == "BANANA")
		{
			cnt[1] += num;
		}
		else if (str == "LIME")
		{
			cnt[2] += num;
		}
		else
		{
			cnt[3] += num;
		}
	}

	for (int i = 0; i < 4; ++i)
	{
		if (cnt[i] == 5)
		{
			cout << "YES";
			return 0;
		}
	}
	cout << "NO";
}