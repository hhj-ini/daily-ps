#include <iostream>
using namespace std;

int n[10001];

int main()
{
int t;
cin >> t;

for (int i = 0; i< t; ++i)
{
int num;
cin >> num;
++n[num];
}

for (int i = 0; i <= 10000; ++i)
{
for (int j = 0; j < n[i]; ++j)
{
cout << i <<  '\n';
}
}

}