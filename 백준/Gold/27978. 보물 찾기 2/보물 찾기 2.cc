#include <iostream>
#include <queue>
using namespace std;

int dx[8]{1, -1, 0, 0, 1, 1, -1, -1};
int dy[8]{0, 0, 1, -1, 1, -1, 1, -1};
int fuel[8]{1, 1, 0, 1, 0, 1, 0, 1};

char map[502][502];
int vis[502][502];

int main()
{
int h, w;
cin >> h >> w;

int bx{};
int by{};

queue<pair<int, int>> q;

for (int i = 1; i <= h; ++i)
{
    for (int j = 1; j <= w; ++j)
    {
        char c;
        cin >> c;
        vis[i][j]= -1;

        map[i][j] = c;
        if (c == 'K')
        {
            q.push({i, j});
            vis[i][j] = 0;
        }
        else if (c == '*')
        {
            bx = i;
            by = j;
        }
    }
}


while(!q.empty())
{
    auto[x, y] = q.front();
    q.pop();

    for (int i = 0; i < 8; ++i)
    {
        int nx = x + dx[i];
        int ny = y + dy[i];
        int nf = vis[x][y] + fuel[i];

        if (nx < 1 || nx > h || ny < 1 || ny > w) continue;
        if (map[nx][ny] == '#') continue;
        if (vis[nx][ny] != -1 && vis[nx][ny] <= nf) continue;

        vis[nx][ny] = nf;

       q.push({nx, ny});
    }
}
    cout << vis[bx][by];
}