#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    long long tetranacci[n+1];
    if(n == 0)
    {
        cout << 0 << endl;
        return 0;
    }
    else if(n == 1)
    {
        cout << 1 << endl;
        return 0;
    }
    else if (n == 2)
    {
        cout << 1 << endl;
        return 0;
    }
    else if (n == 3)
    {
        cout << 2 << endl;
        return 0;
    }
    
    tetranacci[0] = 0;
    tetranacci[1] = 1;
    tetranacci[2] = 1;
    tetranacci[3] = 2;
    
    for(int i=4;i<=n;i++)
    {
        tetranacci[i] = tetranacci[i-1] + tetranacci[i-2] + tetranacci[i-3] + tetranacci[i-4];
    }
    cout << tetranacci[n] << endl;
    return 0;
}
