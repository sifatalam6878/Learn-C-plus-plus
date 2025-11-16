#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int k=2;
    for(int i=1;i<=n;i++)// o(logn),, increment
    {
        cout << i << endl;
        i = i*k;
    }

    return 0;
}