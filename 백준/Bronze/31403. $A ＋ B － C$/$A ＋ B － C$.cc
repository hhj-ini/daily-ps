#include <iostream>
#include <string>

using namespace std;

int main()
{
int v[3];
string s[3];

for (int i =0; i < 3; ++i)
{
cin >> v[i];
s[i] = to_string(v[i]);
}

cout << v[0] + v[1] -v[2] << '\n';
string str = s[0] + s[1];
int res = stoi(str) - v[2];
cout << res;
}