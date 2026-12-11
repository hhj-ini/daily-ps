#include <iostream>

using namespace std;

int main()
{
	int n;
	cin >> n;

	int cnt{};
	
	while (true)
	{
		if (n % 5 == 0)
		{
			cout << cnt + n / 5;
			break;
		}

		n -= 3;
		++cnt;

		if (n == 0)
		{
			cout << cnt;
			break;
		}
		else if (n < 0)
		{
			cout << -1;
			break;
		}
	}
}