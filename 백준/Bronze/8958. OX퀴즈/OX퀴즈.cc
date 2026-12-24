#include <iostream>
#include <string>

using namespace std;

int main()
{
	int n;
	cin >> n;

	for (int i = 0; i < n; ++i)
	{
		string str;
		cin >> str;

		int result{};
		int score{0};
		for (const auto& elem : str)
		{
			if (elem == 'O')
			{
				++score;
				result += score;
			}
			else
			{
				score = 0;
			}
		}
		cout << result << '\n';
	}
}