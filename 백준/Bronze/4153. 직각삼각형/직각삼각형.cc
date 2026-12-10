#include <iostream>

using namespace std;

const char* r = "right";
const char* w = "wrong";

int main()
{
	int a, b, c;

	while (true)
	{
		cin >> a >> b >> c;

		if (0 == a)
		{
			break;
		}


		int aa = a * a;
		int bb = b * b;
		int cc = c * c;

		if (aa == bb + cc)
		{
			cout << r << '\n';
			continue;
		}

		if (bb == aa + cc)
		{
			cout << r << '\n';
			continue;
		}

		if (cc == aa + bb)
		{
			cout << r << '\n';
			continue;
		}

		cout << w << '\n';
	}
}