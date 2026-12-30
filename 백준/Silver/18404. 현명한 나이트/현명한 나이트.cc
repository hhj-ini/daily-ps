#include <iostream>
#include <queue>
#include <vector>
#include <cstring>

using namespace std;

// 본 문제에서 위치 값을 나타낼 때는 (행,열)의 형태로 표현

int dx[8]{-2, -2, -1, -1, 1, 1, 2, 2};
int dy[8]{-1, 1, -2, 2, -2, 2, -1, 1};

int dist[501][501];

int main()
{
	int n, m;
	cin >> n >> m;

	int ntx, nty;
	cin >> nty >> ntx;

	vector<pair<int, int>> v;
	
	for (int i = 0; i < m; ++i)
	{
		int ry, rx;
		cin >> ry >> rx;

		v.push_back({ ry, rx });
	}

	memset(&dist[0][0], -1, sizeof(dist));

	queue<pair<int, int>> q;
	q.push({ nty, ntx });
	dist[nty][ntx] = 0;

	while (!q.empty())
	{
		auto [y, x] = q.front();
		q.pop();

		for (int j = 0; j < 8; ++j)
		{
			int ny = y + dy[j];
			int nx = x + dx[j];

			if (nx < 1 || nx > n || ny < 1 || ny > n) continue;
			if (dist[ny][nx] != -1) continue;

			q.push({ ny, nx });
			dist[ny][nx] = dist[y][x] + 1;
		}
	}

	for (const pair<int, int>& p : v)
	{
		cout << dist[p.first][p.second] << ' ';
	}
}