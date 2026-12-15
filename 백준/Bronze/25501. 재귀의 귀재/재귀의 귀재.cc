#include <iostream>
#include <string>

using namespace std;

int cnt{ 0 };
int recursion(const string_view s, int l, int r) {
	++cnt;
	if (l >= r) return 1;
	else if (s[l] != s[r]) return 0;
	else return recursion(s, l + 1, r - 1);
}

int isPalindrome(const string_view s) {
	return recursion(s, 0, s.length() - 1);
}

int main()
{
	int t;
	cin >> t;

	for (int i = 0; i < t; ++i)
	{
		string str;
		cin >> str;

		cout << isPalindrome(str) << ' ' << cnt << '\n';
		cnt = 0;
	}
}