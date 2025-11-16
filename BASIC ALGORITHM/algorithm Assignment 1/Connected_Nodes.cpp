#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
int main()
{
    int n, e;
    cin >> n >> e;
    for(int i=0;i<e;i++)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    int q;
    cin >> q;
    while(q--)
    {
        int n;
        cin >> n;
        if(adj_list[n].empty())
        {
            cout << "-1\n";
        }
        else
        {
            sort(adj_list[n].rbegin(), adj_list[n].rend());
            for(int x : adj_list[n])
            {
                cout << x << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
