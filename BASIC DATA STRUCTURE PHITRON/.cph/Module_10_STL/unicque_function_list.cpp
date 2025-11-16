#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int> l = {10,20,30,40,50,60,60,10};

    l.sort();  // unicque function a call korar aga sort kore nita hoba
    l.unique();
    
    for(int val : l)
    {
        cout << val << endl;
    }
    return 0;
}