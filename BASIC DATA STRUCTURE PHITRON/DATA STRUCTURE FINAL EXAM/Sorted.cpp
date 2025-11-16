#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        set<int> uniquevalues(a.begin(),a.end());
        vector<int> sorted(uniquevalues.begin(),uniquevalues.end());

        for(int x : sorted)
        {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}
