#include <iostream>

using namespace std;

int dx[4]{ 0, 0, -1, 1 };
int dy[4]{ 1, -1, 0, 0 };

int room[2][51][51];
int r, c, t;

int purifier[2];	// 위, 아래의 y 좌표

void spread(int T, int currT)
{
	for (int i = 0; i < r; ++i)
	{
		for (int j = 0; j < c; ++j)
		{
			room[currT][i][j] = room[T][i][j];
		}
	}

	for (int i = 0; i < r; ++i)
	{
		for (int j = 0; j < c; ++j)
		{
			if (room[T][i][j] == -1 || room[T][i][j] == 0) continue;

			int dust = room[T][i][j] / 5;	// 확산되는 양
			int dustCount{};
			for (int k = 0; k < 4; ++k)
			{
				int nx = i + dx[k];
				int ny = j + dy[k];

				// 범위를 벗어났거나, 확산될 위치가 공기청정기의 위치라면 continue
				if (nx < 0 || nx >= r || ny < 0 || ny >= c) continue;
				if (room[T][nx][ny] == -1) continue;

				room[currT][nx][ny] += dust;
				++dustCount;
			}
			
			room[currT][i][j] -= dustCount * dust;

			if (room[currT][i][j] < 0)
			{
				room[currT][i][j] = 0;
			}
		}
	}
}

void puri(int T, int currT)
{
	// 위쪽 공기청정기 -> 반시계방향
	// 아래방향 방행
	for (int i = purifier[0] - 1; i >= 1; --i)
	{
		room[currT][i][0] = room[currT][i - 1][0];
	}

	// 왼쪽방향 바람
	for (int j = 0; j < c - 1; ++j)
	{
		room[currT][0][j] = room[currT][0][j + 1];
	}

	// 위쪽방향 바람
	for (int i = 0; i < purifier[0]; ++i)
	{
		room[currT][i][c - 1] = room[currT][i + 1][c - 1];
	}
	
	// 오른쪽방향 바람
	for (int j = c - 1; j > 1; --j)
	{
		room[currT][purifier[0]][j] = room[currT][purifier[0]][j - 1];
	}
	room[currT][purifier[0]][1] = 0;

	//////////////////////////////////////////////////////////
	// 아래쪽 공기청정기 -> 시계방향
	// 위쪽방향 바람
	for (int i = purifier[1] + 1; i < r - 1; ++i)
	{
		room[currT][i][0] = room[currT][i + 1][0];
	}

	// 왼쪽방향 바람
	for (int j = 0; j < c - 1; ++j)
	{
		room[currT][r - 1][j] = room[currT][r - 1][j + 1];
	}

	// 아래쪽 방향 바람
	for (int i = r - 1; i > purifier[1]; --i)
	{
		room[currT][i][c - 1] = room[currT][i - 1][c - 1];
	}

	// 오른쪽 방향 바람
	for (int j = c - 1; j > 1; --j)
	{
		room[currT][purifier[1]][j] = room[currT][purifier[1]][j - 1];
	}
	room[currT][purifier[1]][1] = 0;

}

void sim(int T)
{
	int currT = T == 0 ? 1 : 0;

	spread(T, currT);
	puri(T, currT);
}

int sum(int t)
{
	int res{};

	for (int i = 0; i < r; ++i)
	{
		for (int j = 0; j < c; ++j)
		{
			if (room[t][i][j] == -1) continue;
			res += room[t][i][j];
		}
	}

	return res;
}

int main()
{
	cin >> r >> c >> t;

	int puricnt{};
	for (int i = 0; i < r; ++i)
	{
		for (int j = 0; j < c; ++j)
		{
			int n;
			cin >> n;

			if (n == -1)
			{
				purifier[puricnt] = i;
				++puricnt;
			}
			
			room[0][i][j] = n;
		}
	}

	int tick{};	// 0 or 1

	for (int i = 0; i < t; ++i)
	{
		sim(tick);
		tick++;
		tick %= 2;
	}

	cout << sum(tick);
}