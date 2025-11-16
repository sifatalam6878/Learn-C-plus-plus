#include<bits/stdc++.h>
using namespace std;
int main()
{
    int q;
    cin>> q;

    list<int> l;
    
    while(q--)
    {
        int x,v;
        cin >>x>>v;
        
        if(x==0)
        {
            l.push_front(v);
        }
        else if(x==1)
        {
            l.push_back(v);
        }
        else if(x== 2)
        {
            if(v<l.size())
            {
                auto it =l.begin();
                int idx=0;
                while(idx<v)
                {
                    it++;
                    idx++;
                }
                l.erase(it);
            }
        }

        cout <<"L -> ";
        for(auto it =l.begin();it !=l.end();it++)
        {
            cout <<*it<< " ";
        }
        cout << endl;

        cout <<"R -> ";
        for(auto it =l.rbegin(); it !=l.rend();it++)
        {
            cout << *it<< " ";
        }
        cout<< endl;
    }

    return 0;
}
