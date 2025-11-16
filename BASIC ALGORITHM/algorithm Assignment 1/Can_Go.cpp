// #include<bits/stdc++.h>
// using namespace std;

// const int MAX = 1005; // Maximum size as per constraints
// char grid[MAX][MAX];
// bool vis[MAX][MAX];
// vector<pair<int, int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
// int n, m;
// pair<int, int> start, end_pos;

// bool valid(int i, int j) {
//     return (i >= 0 && i < n && j >= 0 && j < m && grid[i][j] != '#');
// }

// bool dfs(int si, int sj) {
//     if (si == end_pos.first && sj == end_pos.second) {
//         return true;
//     }
//     vis[si][sj] = true;
//     for (int i = 0; i < 4; i++) {
//         int ci = si + d[i].first;
//         int cj = sj + d[i].second;
//         if (valid(ci, cj) && !vis[ci][cj]) {
//             if (dfs(ci, cj)) {
//                 return true;
//             }
//         }
//     }
//     return false;
// }

// int main() {
//     cin >> n >> m;
//     bool foundA = false, foundB = false;

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> grid[i][j];
//             if (grid[i][j] == 'A') {
//                 start = {i, j};
//                 foundA = true;
//             }
//             if (grid[i][j] == 'B') {
//                 end_pos = {i, j};
//                 foundB = true;
//             }
//         }
//     }

//     if (!foundA || !foundB) {
//         cout << "NO" << endl;
//         return 0;
//     }

//     memset(vis, false, sizeof(vis));

//     if (dfs(start.first, start.second)) {
//         cout << "YES" << endl;
//     } else {
//         cout << "NO" << endl;
//     }

//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n,m;
pair<int, int> start, end_pos;
bool valid(int i, int j)
{
    return (i >= 0 && i < n && j >= 0 && j < m && grid[i][j] != '#');
}
bool dfs(int si, int sj)
{
    if(si == end_pos.first && sj == end_pos.second)
    {
        return true;
    }
    vis[si][sj] = true;
    for(int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if(valid(ci,cj) && !vis[ci][cj])
        {
            if(dfs(ci, cj))
            {
                return true;
            }
        }
    }
    return false;
}

int main()
{
    cin >> n >> m;
    bool foundA = false, foundB = false;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if(grid[i][j] == 'A')
            {
                start = {i, j};
                foundA = true;
            }
            if(grid[i][j] == 'B')
            {
                end_pos = {i, j};
                foundB = true;
            }
        }
    }

    if(!foundA || !foundB)
    {
        cout << "NO" << endl;
        return 0;
    }

    memset(vis, false, sizeof(vis));

    if(dfs(start.first, start.second))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}
