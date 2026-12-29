#include <iostream>

using namespace std;

int main()
{
	int code[3]{0, 0, 0};

	int a, b;
	cin >> a >> b;

	code[a]++;
	code[b]++;

	bool selected[3]{ false, false, false };

	for (int i = 0; i < 3; ++i)
	{
		if (code[i] >= 1)
		{
			selected[i] = true;
		}
	}

	if (selected[0] == false)
	{
		cout << "AS";
	}
	else if (selected[1] == false)
	{
		cout << "RA";
	}
	else
	{
		cout << "SR";
	}
}