#include<bits/stdc++.h>
using namespace std;

vector<pair<int,int>> adj_list[105];  // Adjacency list for the graph
int dis[105];  // Array to store the shortest distances from source
int parent[105];  // Array to store the parent of each node in the shortest path

void dijkstra(int src)
{
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0, src});
    dis[src] = 0;

    while (!pq.empty())
    {
        pair<int, int> par = pq.top();
        pq.pop();
        int par_node = par.second;
        int par_dis = par.first;

        // Explore the neighbors of the current node
        for (auto child : adj_list[par_node])
        {
            int child_node = child.first;
            int child_dis = child.second;

            // If a shorter path to the neighbor is found, update the distance
            if (par_dis + child_dis < dis[child_node])
            {
                dis[child_node] = par_dis + child_dis;
                parent[child_node] = par_node;  // Store the parent node
                pq.push({dis[child_node], child_node});
            }
        }
    }
}

void printPath(int n)
{
    if (dis[n] == INT_MAX)  // If there's no path to vertex n
    {
        cout << -1 << endl;
        return;
    }

    // Reconstruct the path from 1 to n
    vector<int> path;
    for (int v = n; v != -1; v = parent[v])
        path.push_back(v);

    reverse(path.begin(), path.end());

    for (int v : path)
        cout << v << " ";
    cout << endl;
}

int main()
{
    int n, e;
    cin >> n >> e;

    // Initialize distance array to infinity
    fill(dis, dis + n + 1, INT_MAX);
    fill(parent, parent + n + 1, -1);

    // Read edges
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj_list[a].push_back({b, c});
        adj_list[b].push_back({a, c});
    }

    dijkstra(1);  // Run Dijkstra starting from vertex 1
    printPath(n);  // Output the shortest path from 1 to n

    return 0;
}
