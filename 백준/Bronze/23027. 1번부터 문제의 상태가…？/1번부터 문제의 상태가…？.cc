#include <iostream>
#include <string>

using namespace std;
string str;

void func()
{
	if (str.find('A') != string::npos)
	{
		for (auto& elem : str)
		{
			if (elem == 'B' || elem == 'C' || elem == 'D' || elem == 'F')
			{
				elem = 'A';
			}
		}
		return;
	}

	if (str.find('B') != string::npos)
	{
		for (auto& elem : str)
		{
			if (elem == 'C' || elem == 'D' || elem == 'F')
			{
				elem = 'B';
			}
		}
		return;
	}

	if (str.find('C') != string::npos)
	{
		for (auto& elem : str)
		{
			if (elem == 'D' || elem == 'F')
			{
				elem = 'C';
			}
		}
		return;
	}

	for (auto& elem : str)
	{
		elem = 'A';
	}
}

int main()
{
	cin >> str;
	func();
	cout << str;
}