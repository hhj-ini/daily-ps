#include <iostream>
#include <string>

using namespace std;

int main()
{
	string str[3];

	for (int i = 0; i < 3; ++i)
	{
		cin >> str[i];
	}

	int res{ 0 };
	for (int i = 0; i < 3; ++i)
	{
		if (str[i][0] >= '1' && str[i][0] <= '9')
		{
			res = stoi(str[i]) + (3 - i);
		}
	}

	if (res % 3 == 0)
	{
		if (res % 5 == 0)
		{
			cout << "FizzBuzz";
		}
		else
		{
			cout << "Fizz";
		}
	}
	else if (res % 5 == 0)
	{
		cout << "Buzz";
	}
	else
	{
		cout << res;
	}
}