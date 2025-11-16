#include<bits/stdc++.h>
using namespace std;
bool isConnected(int r1, int c1, int r2, int c2, vector<vector<char>>& grid)
{
    int R = grid.size(),C = grid[0].size();
    int dirX[] = {-1, 1, 0, 0};
    int dirY[] = {0, 0, -1, 1};

    queue<pair<int, int>> q;
    q.push({r1, c1});
    vector<vector<bool>> vis(R, vector<bool>(C, false));
    vis[r1][c1] = true;

    while(!q.empty())
    {
        pair<int, int> current = q.front();
        q.pop();
        int x = current.first, y = current.second;
        if(x == r2 && y == c2)
        {
            return true;
        }

        for(int i = 0; i < 4; i++)
        {
            int nx = x + dirX[i], ny = y + dirY[i];

            if(nx >= 0 && ny >= 0 && nx < R && ny < C && !vis[nx][ny] && grid[nx][ny] == '.')
            {
                vis[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
    return false;
}

int main()
{
    int R, C;
    cin >> R >> C;
    vector<vector<char>> grid(R, vector<char>(C));
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            cin >> grid[i][j];
        }
    }

    int r1, c1, r2, c2;
    cin >> r1 >> c1 >> r2 >> c2;

    if(isConnected(r1, c1, r2, c2, grid))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}
