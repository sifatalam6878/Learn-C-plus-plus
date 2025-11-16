#include<bits/stdc++.h>
using namespace std;
set<int>adj_list[1005];
int main()
{
    int n,e;
    cin >> n >> e;

    for(int i=0; i<e;i++)
    {
        int a,b;
        cin >> a >> b;
        adj_list[a].insert(b);
    }

    int q;
    cin >> q;
    for(int i=0;i<q;i++)
    {  
        int src,dst;
        cin >> src >> dst;

        if(src == dst || adj_list[src].count(dst))
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}
