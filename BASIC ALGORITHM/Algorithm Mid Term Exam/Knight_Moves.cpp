#include<bits/stdc++.h>
using namespace std;
int dx[]={-2, -1, 1, 2, 2, 1, -1, -2};
int dy[]={1, 2, 2, 1, -1, -2, -2, -1};
bool isValid(int x, int y, int n, int m)
{
    return(x>=0 && x<n && y>=0 && y<m);
}

int minKnightMoves(int n,int m,int Kx,int Ky,int Qx,int Qy)
{

    if(Kx == Qx && Ky == Qy)
       return 0;
    
    vector<vector<bool>>vis(n,vector<bool>(m,false));
    queue<pair<pair<int,int>, int>> q;
    
    q.push({{Kx,Ky},0});
    vis[Kx][Ky] = true;   
    while(!q.empty())
    {
        auto curr=q.front();
        q.pop();
        int x = curr.first.first;
        int y = curr.first.second;
        int steps = curr.second;
        for(int i=0;i<8;i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx == Qx && ny == Qy)
               return steps + 1;
            if(isValid(nx,ny,n,m) && !vis[nx][ny])
            {
                vis[nx][ny] = true;
                q.push({{nx, ny}, steps + 1});
            }
        }
    }
    
    return -1;
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,m,Kx,Ky,Qx,Qy;
        cin >> n >> m;
        cin >> Kx >> Ky;
        cin >> Qx >> Qy;
        cout << minKnightMoves(n,m,Kx,Ky,Qx,Qy) << endl;
    }
    
    return 0;
}
