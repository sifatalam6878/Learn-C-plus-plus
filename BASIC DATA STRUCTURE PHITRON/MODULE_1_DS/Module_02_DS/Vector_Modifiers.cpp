#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1,2,3,4,5,6};
    vector<int> v2 = {100,200,300};
    // vector<int> v2;
    // v2 = v;
    // v.pop_back(); 
    // v.pop_back(); // vector ar dan pas taka value remove kore

    // for(int i=0;i<v.size();i++)
    // {
    //     cout << v2[i] << " ";
    // }

    //v.insert(v.begin()+2,v2.begin(),v2.end());

    v.erase(v.begin()+1,v.begin()+5);
    
     

     // Shot cut range base for loop,, index niya kaj na korle ai shot cut for loop usee kora jba
    for(int x : v)
    {
        cout << x << " ";
    }

    return 0;
}