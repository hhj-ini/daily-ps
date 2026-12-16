#include <iostream>

using namespace std;

int func(int floor, int room)
{
	if (floor == 0)
	{
		return room;
	}
	
	int cnt{ 0 };
	for (int i = 1; i <= room; ++i)
	{
		cnt += func(floor - 1, i);
	}

	return cnt;
}

int main()
{
	int t;
	cin >> t;

	for (int i = 0; i < t; ++i)
	{
		int a, b;
		cin >> a >> b;

		cout << func(a, b) << '\n';
	}
}