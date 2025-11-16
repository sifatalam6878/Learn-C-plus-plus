#include<bits/stdc++.h>
using namespace std;


class myQueue
{
    public:
    list<int> l;

    void push(int val)  // complexity O(1)
    {
      l.push_back(val);
    }

    void pop()  // complexity O(1);
    {
      l.pop_front();
    }

    int front()  // complexity O(1)
    {
        return l.front();
    }

    int back()  // complexity O(1)
    {
        return l.back();
    }

    int size()  // complexity O(1)
    {
        return l.size();
    }

    bool empty()
    {
        return l.empty(); 
    }


};

int main()
{
    myQueue q;
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
       int val;
       cin >> val;
       q.push(val); 
    }
    while(!q.empty())
    {
       cout << q.front() << endl;
       q.pop();
    }
    return 0;
}