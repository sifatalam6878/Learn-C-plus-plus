#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;
bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < m && grid[i][j] == '.' && !vis[i][j];
}
void dfs(int i, int j)
{
    stack<pair<int, int>> s;
    s.push({i, j});
    vis[i][j] = true;

    while(!s.empty())
    {
        pair<int, int> curr = s.top();
        s.pop();
        int x = curr.first;
        int y = curr.second;

        for(int k = 0; k < 4; k++)
        {
            int new_x = x + d[k].first;
            int new_y = y + d[k].second;

            if(valid(new_x, new_y))
            {
                vis[new_x][new_y] = true;
                s.push({new_x, new_y});
            }
        }
    }
}

int main()
{
    cin >> n >> m;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }

    memset(vis, false, sizeof(vis));

    int Count = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(grid[i][j] == '.' && !vis[i][j])
            {
                dfs(i, j);
                Count++;
            }
        }
    }
    cout << Count << endl;

    return 0;
}