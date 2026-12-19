#include <iostream>
#include <queue>
#include <string>

using namespace std;

int dx[4]{ 0, 0, 1, -1 };
int dy[4]{ -1, 1, 0, 0 };

char arr[101][101];
int vis[101][101];

int t;
int x, y;
int prize;

void QueueMaker(queue<pair<int, int>>& q, string& keys)
{
	for (int i = 0; i < x; ++i)
	{
		for (int j = 0; j < y; ++j)
		{
			if (j != 0 && j != y - 1 && i != 0 && i != x - 1) continue;	// 가장자리가 아니면 안됨
			if (arr[i][j] == '*') continue;	// 벽이면 안됨
			if (arr[i][j] >= 'A' && arr[i][j] <= 'Z')	// 빌딩의 문이면 열쇠가 있는지 판단
			{
				bool canOpen{ false };
				for (const char& key : keys)
				{
					if (toupper(key) == arr[i][j])
					{
						canOpen = true;
					}
				}

				if (!canOpen)
				{
					continue;
				}
			}

			if (arr[i][j] >= 'a' && arr[i][j] <= 'z')	// 열쇠 획득
			{
				keys.push_back(arr[i][j]);
			}

			if (arr[i][j] == '$')	// 문서 획득
			{
				++prize;
			}

			q.push({ i, j });
			vis[i][j] = 1;
		}
	}
}

void BFS(queue<pair<int, int>> q, string& keys, int& currVisCnt)
{
	while (!q.empty())
	{
		auto [cx, cy] = q.front();
		q.pop();

		for (int i = 0; i < 4; ++i)
		{
			int nx = cx + dx[i];
			int ny = cy + dy[i];

			if (nx < 0 || nx >= x || ny < 0 || ny >= y) continue;	// 범위 밖
			if (arr[nx][ny] == '*' || vis[nx][ny] == 1) continue;	// 벽이거나 방문했으면 탐색 X

			if (arr[nx][ny] >= 'A' && arr[nx][ny] <= 'Z')	// 빌딩 문이면 열쇠 있는지 검사
			{
				bool canOpen{ false };
				for (const char& key : keys)
				{
					if (toupper(key) == arr[nx][ny])
					{
						canOpen = true;
						break;
					}
				}

				if (!canOpen)
				{
					continue;
				}
			}

			// 여기부터는 방문
			if (arr[nx][ny] >= 'a' && arr[nx][ny] <= 'z')	// 열쇠 획득
			{
				if (keys.find(arr[nx][ny] == -1))
				{
					keys.push_back(arr[nx][ny]);
				}
			}

			if (arr[nx][ny] == '$')	// 문서 획득
			{
				++prize;
			}

			vis[nx][ny] = 1;
			q.push({ nx, ny });
			++currVisCnt;
		}
	}
}

int main()
{
	cin >> t;

	for (int index = 0; index < t; ++index)
	{
		cin >> x >> y;		

		// 빌딩 초기화
		for (int i = 0; i < x; ++i)
		{
			for (int j = 0; j < y; ++j)
			{
				char c;
				cin >> c;
				arr[i][j] = c;
			}
		}

		// 열쇠
		string keys;
		cin >> keys;
		
		int prevVisCnt{};

		while (true)
		{
			prize = 0;
			int currVisCnt{};
			
			queue<pair<int, int>> q;

			QueueMaker(q, keys);

			BFS(q, keys, currVisCnt);

			for (int i = 0; i < x; ++i)
			{
				for (int j = 0; j < y; ++j)
				{
					vis[i][j] = 0;
				}
			}

			if (currVisCnt == prevVisCnt)
			{
				break;
			}
			prevVisCnt = currVisCnt;

		}

		cout << prize << '\n';
	}
}