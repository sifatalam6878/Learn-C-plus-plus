#include<bits/stdc++.h>
using namespace std;
class Edge
{
public:
    int a, b, c;
    Edge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

vector<Edge> edge_list;
vector<long long> dist;
int N, E;
long long INF = 1e18;

bool bellmanFord(int src)
{
    dist.assign(N + 1, INF);
    dist[src] = 0;
    bool negativeCycle = false;

    for(int i = 1; i < N; i++)
    {
        bool changed = false;
        for(size_t j = 0; j < edge_list.size(); j++)
        {
            Edge ed = edge_list[j];
            if(dist[ed.a] != INF && dist[ed.a] + ed.c < dist[ed.b])
            {
                dist[ed.b] = dist[ed.a] + ed.c;
                changed = true;
            }
        }
        if(!changed) break;
    }

    for(size_t j = 0; j < edge_list.size(); j++)
    {
        Edge ed = edge_list[j];
        if(dist[ed.a] != INF && dist[ed.a] + ed.c < dist[ed.b])
        {
            negativeCycle = true;
            break;
        }
    }
    return negativeCycle;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> E;
    edge_list.clear();

    for(int i = 0; i < E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        edge_list.push_back(Edge(u, v, w));
    }

    int src;
    cin >> src;

    int T;
    cin >> T;
    vector<int> queries(T);
    for(int i = 0; i < T; i++)
    {
        cin >> queries[i];
    }

    if(bellmanFord(src))
    {
        cout << "Negative Cycle Detected\n";
    }
    else
    {
        for(int i = 0; i < T; i++)
        {
            int dest = queries[i];
            if(dist[dest] == INF)
            {
                cout << "Not Possible\n";
            }
            else
            {
                cout << dist[dest] << "\n";
            }
        }
    }

    return 0;
}
