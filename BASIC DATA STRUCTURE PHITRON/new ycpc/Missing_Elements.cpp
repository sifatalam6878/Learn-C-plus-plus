#include<bits/stdc++.h>
using namespace std;
void s()
{
    int n;
    cin >> n;
    
    set<int> present;
    for(int i=0;i<n;i++)
    {
        int x;
        cin >> x;
        present.insert(x);
    }

    int missing_Count = 0;
    for(int i=1;i<=n;i++)
    {
        if (present.find(i) == present.end())
        {
            missing_Count++;
        }
    }

    cout <<missing_Count<< endl;
}

int main()
{
    int t;
    cin >>t;
    while(t--)
    {
        s();
    }

    return 0;
}
