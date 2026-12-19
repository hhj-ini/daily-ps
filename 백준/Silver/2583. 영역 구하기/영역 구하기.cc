#include <iostream>
#include <queue>
#include <set>

using namespace std;

int dx[4]{ 0, 0, 1, -1 };
int dy[4]{ -1, 1, 0, 0 };

int arr[101][101];
int vis[101][101];

int m, n, k;

int BFS(int x, int y)
{
	queue<pair<int, int>> q;
	q.push({ x, y });
	vis[x][y] = 1;

	int res{ 1 };

	while (!q.empty())
	{
		auto [cx, cy] = q.front();
		q.pop();

		for (int i = 0; i < 4; ++i)
		{
			int nx = cx + dx[i];
			int ny = cy + dy[i];

			if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
			if (arr[nx][ny] == -1 || vis[nx][ny] == 1) continue;

			vis[nx][ny] = 1;
			q.push({ nx, ny });
			++res;
		}
	}

	return res;
}


int main()
{

	cin >> m >> n >> k;

	// 그래프 만들기
	for (int i = 0; i < k; ++i)
	{
		int x[2]{};
		int y[2]{};
		
		for (int j = 0; j < 2; ++j)
		{	// 직사각형 좌측 상단 / 우측 하단 좌표
			cin >> x[j] >> y[j];
		}

		for (int j = x[0]; j < x[1]; ++j)
		{
			for (int k = y[0]; k < y[1]; ++k)
			{
				arr[j][k] = -1;
			}
		}
	}

	multiset<int> s;
	
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			if (arr[i][j] == -1 || vis[i][j] == 1) continue;

			s.insert(BFS(i, j));
		}
	}

	cout << s.size() << '\n';

	for (const int& elem : s)
	{
		cout << elem << ' ';
	}
}