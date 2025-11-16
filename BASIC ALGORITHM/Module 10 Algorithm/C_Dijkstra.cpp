#include<bits/stdc++.h>
using namespace std;
vector<pair<int, int>> adj_list[105];
int dis[105];
int parent[105];
bool visited[105];

void dijkstra(int src)
{

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});
    dis[src] = 0;

    while(!pq.empty())
    {
        pair<int, int> par = pq.top();
        pq.pop();
        int par_node = par.second;
        int par_dis = par.first;

        if (visited[par_node]) continue;
        visited[par_node] = true;

        for(auto child : adj_list[par_node])
        {
            int child_node = child.first;
            int child_dis = child.second;

            if(par_dis + child_dis < dis[child_node])
            {
                dis[child_node] = par_dis + child_dis;
                parent[child_node] = par_node;
                pq.push({dis[child_node], child_node});
            }
        }
    }
}

void printPath(int n)
{
    if(dis[n] == INT_MAX)
    {
        cout << -1 << endl;
        return;
    }


    vector<int> path;
    for(int v = n; v != -1; v = parent[v])
        path.push_back(v);
    reverse(path.begin(), path.end());

    for(int v : path)
        cout << v << " ";
    cout << endl;
}

int main()
{
    int n, e;
    cin >> n >> e;
    fill(dis, dis + n + 1, INT_MAX);
    fill(parent, parent + n + 1, -1);
    fill(visited, visited + n + 1, false);

    while(e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj_list[a].push_back({b, c});
        adj_list[b].push_back({a, c});
    }
    dijkstra(1);
    printPath(n);

    return 0;
}
