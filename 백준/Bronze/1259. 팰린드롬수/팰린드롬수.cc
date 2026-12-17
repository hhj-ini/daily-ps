#include <iostream>
#include <string>

using namespace std;

bool isPal(const string_view& num)
{
	size_t len = num.length() - 1;
	for (int i = 0; i < len; ++i)
	{
		if (i > len - i)
		{
			break;
		}

		if (num[i] != num[len - i])
		{
			return false;
		}
	}

	return true;
}

int main()
{
	while (true)
	{
		string t;
		cin >> t;

		if (stoi(t) == 0)
		{
			break;
		}

		if (isPal(t))
		{
			cout << "yes\n";
			continue;
		}

		cout << "no\n";
	}
}