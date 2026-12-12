#include <iostream>

using namespace std;

int main()
{
int n;
cin >> n;

int size[6];
int t, p;

for (int i = 0; i < 6; ++i)
{
cin >> size[i];
}

cin >> t >> p;

int cnt{};
for (int i = 0; i < 6; ++i)
{
if (size[i] == 0)
continue;

cnt+= size[i] / t;
cnt += size[i] % t > 0 ? 1 : 0;
}
int pSet = p != 0 ? n / p : 0; 
cout << cnt << '\n' << pSet << ' ' << n % p;
}