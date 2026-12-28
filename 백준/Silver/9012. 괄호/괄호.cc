#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main()
{
	int n;
	cin >> n;
	for (int i = 0; i < n; ++i)
	{
		string str;
		cin >> str;

		bool dirty{ false };

		stack<char> s;
		for (const auto& elem : str)
		{
			if (elem == '(')
			{
				s.push(elem);
			}
			else
			{
				if (!s.empty())
				{
					s.pop();
				}
				else
				{
					dirty = true;
					break;
				}
			}
		}

		if (!s.empty() || dirty)
		{
			cout << "NO\n";
		}
		else
		{
			cout << "YES\n";
		}
	}
}