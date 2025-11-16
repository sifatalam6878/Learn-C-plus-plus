#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<vector<char>>maze;
vector<vector<int>>vis;
vector<vector<pair<int,int>>>par;
int dx[] = {0, 0, -1, 1};
int dy[] = {1, -1, 0, 0};
bool Valid(int x,int y)
{
    return (x>=0 && x<n && y>=0 && y<m && maze[x][y] != '#' && vis[x][y] == 0);
}

void bfs(int start_X,int start_Y)
{
    queue<pair<int, int>> q;
    q.push({start_X, start_Y});
    vis[start_X][start_Y] = 1;

    while(!q.empty())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        if(maze[x][y] == 'D')
           break;
        for(int i=0;i<4;i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(Valid(nx,ny))
            {
                vis[nx][ny] = 1;
                par[nx][ny] = {x,y};
                q.push({nx, ny});
            }
        }
    }
}

void Path(int end_X, int end_Y)
{
    int x = end_X,y = end_Y;

    while(maze[x][y] != 'R')
    {
        pair<int, int> p = par[x][y];
        if(maze[x][y] != 'D') maze[x][y] = 'X';
        x = p.first;
        y = p.second;
    }
}

int main()
{
    cin >> n >> m;
    maze.resize(n,vector<char>(m));
    vis.resize(n,vector<int>(m, 0));
    par.resize(n,vector<pair<int, int>>(m,{-1, -1}));
    int start_X, start_Y, end_X, end_Y;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin >> maze[i][j];
            if(maze[i][j] == 'R')
               start_X = i, start_Y = j;
            if(maze[i][j] == 'D')
               end_X = i, end_Y = j;
        }
    }

    bfs(start_X, start_Y);
    if(vis[end_X][end_Y])
    {
        Path(end_X, end_Y);
    }

    for(int i=0;i<n;i++)
    {
        for (int j=0;j<m;j++)
        {
            cout << maze[i][j];
        }
        cout << endl;
    }

    return 0;
}
