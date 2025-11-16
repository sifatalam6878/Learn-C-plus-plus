#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v;  //(n);
    for(int i=0;i<n;i++)
    {
       // cin >> v[i];// aita holo size bole dila 

       int x;
       cin >> x;
       v.push_back(x); // aita holo size bola na deya takle
    }

    for(int i=0;i<n;i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}