#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    int x;
    while(cin >> x && x != -1)
    {
        v.push_back(x);
    }
    int left = 0, right = v.size() - 1;
    while(left < right)
    {
        if(v[left] != v[right])
        {
            cout << "NO\n";
            return 0;
        }
        left++;
        right--;
    }

    cout << "YES\n";
    return 0;
}
