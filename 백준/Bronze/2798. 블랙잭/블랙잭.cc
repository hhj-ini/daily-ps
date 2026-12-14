#include <iostream>

using namespace std;

int card[100];

int main()
{
	int N, B;
	cin >> N >> B;

	for (int i = 0; i < N; ++i)
	{
		cin >> card[i];
	}

	int max{ -1 };
	for (int i = 0; i < N; ++i)
	{
		for (int j = i + 1; j < N; ++j)
		{		
			for (int k = j + 1; k < N; ++k)
			{
				int curr = card[i] + card[j] + card[k];

				if (curr > max && curr <= B)
				{
					max = curr;
				}
			}
		}
	}

	cout << max;
}