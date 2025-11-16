#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;
bool valid(int i, int j)
{
    return i>=0 && i<n && j>=0 && j<m && grid[i][j] == '.' && !vis[i][j];
}
int dfs(int i,int j)
{
    stack<pair<int,int>> s;
    s.push({i,j});
    vis[i][j] = true;
    int count = 1;
    while(!s.empty())
    {
        pair<int,int> curr = s.top();
        s.pop();
        int x = curr.first;
        int y = curr.second;
        for(int k=0;k<4;k++)
        {
            int new_x = x + d[k].first;
            int new_y = y + d[k].second;

            if(valid(new_x, new_y))
            {
                vis[new_x][new_y] = true;
                s.push({new_x,new_y});
                count++;
            }
        }
    }
    return count;
}

int main()
{
    cin >> n >> m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin >> grid[i][j];
        }
    }
    memset(vis,false,sizeof(vis));

    vector<int>apartment_sizes;
    for (int i=0;i<n;i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(grid[i][j] == '.' && !vis[i][j])
            {
                int size = dfs(i, j);
                apartment_sizes.push_back(size);
            }
        }
    }
    if(apartment_sizes.empty())
    {
        cout << "0" << endl;
    }
    else
    {
        sort(apartment_sizes.begin(),apartment_sizes.end());
        for(int size : apartment_sizes)
        {
            cout << size << " ";
        }
        cout << endl;
    }

    return 0;
}
// #include<bits/stdc++.h>
// using namespace std;
// void bfs(int i, int j, vector<vector<char>> &grid, vector<vector<bool>> &vis, int &count) {
//     int n = grid.size();
//     int m = grid[0].size();
//     queue<pair<int, int>> q;
//     q.push({i, j});
//     vis[i][j] = true;
//     count++;

//     int dx[] = {-1, 1, 0, 0};
//     int dy[] = {0, 0, -1, 1};

//     while(!q.empty())
//     {
//         int x = q.front().first;
//         int y = q.front().second;
//         q.pop();

//         for(int k=0;k<4;k++)
//         {
//             int nx = x + dx[k];
//             int ny = y + dy[k];

//             if(nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] == '.' && !vis[nx][ny])
//             {
//                 vis[nx][ny] = true;
//                 q.push({nx, ny});
//                 count++;
//             }
//         }
//     }
// }

// int main()
// {
//     int n, m;
//     cin >> n >> m;
//     vector<vector<char>> grid(n, vector<char>(m));
//     vector<vector<bool>> vis(n, vector<bool>(m, false));
//     vector<int> apartmentSizes;

//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<m;j++)
//         {
//             cin >> grid[i][j];
//         }
//     }

//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<m;j++)
//         {
//             if(grid[i][j] == '.' && !vis[i][j])
//             {
//                 int count = 0;
//                 bfs(i, j, grid, vis, count);
//                 apartmentSizes.push_back(count);
//             }
//         }
//     }

//     if(apartmentSizes.empty())
//     {
//         cout << 0 << endl;
//     }
//     else
//     {
//         sort(apartmentSizes.begin(), apartmentSizes.end());
//         for(int size : apartmentSizes)
//         {
//             cout << size << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }