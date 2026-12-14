#include <iostream>
#include <string>

using namespace std;

int main()
{
	int num{ 666 };
	int seq{ 1 };

	int n;
	cin >> n;

	while (true)
	{
		if (n == seq)
		{
			cout << num;
			break;
		}

		++num;
		string str = to_string(num);

		if (-1 != str.find("666"))
		{
			++seq;
		}
	}
}