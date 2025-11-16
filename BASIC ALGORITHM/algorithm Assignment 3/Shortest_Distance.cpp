#include<bits/stdc++.h>
using namespace std;
vector<pair<int, int>> adj[105];
long long dis[105];

void dijkstra(int src, int n)
{
    for(int i = 1; i <= n; i++)
    {
        dis[i] = LLONG_MAX;
    }

    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    pq.push({0, src});
    dis[src] = 0;
    while(!pq.empty())
    {
        long long par_dis = pq.top().first;
        int par_node = pq.top().second;
        pq.pop();

        if(par_dis > dis[par_node])
           continue;

        for(auto child : adj[par_node])
        {
            int child_node = child.first;
            long long child_dis = child.second;

            if(par_dis + child_dis < dis[child_node])
            {
                dis[child_node] = par_dis + child_dis;
                pq.push({dis[child_node], child_node});
            }
        }
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    while(e--)
    {
        int a, b, w;
        cin >> a >> b >> w;
        adj[a].push_back({b, w});
    }

    int q;
    cin >> q;
    
    vector<vector<long long>> shortestPaths(n + 1, vector<long long>(n + 1, -1));

    for(int i = 1; i <= n; i++)
    {
        dijkstra(i, n);
        for(int j = 1; j <= n; j++)
        {
            if(dis[j] != LLONG_MAX)
            {
                shortestPaths[i][j] = dis[j];
            }
        }
    }
    while(q--)
    {
        int x, y;
        cin >> x >> y;
        cout << shortestPaths[x][y] << '\n';
    }

    return 0;
}