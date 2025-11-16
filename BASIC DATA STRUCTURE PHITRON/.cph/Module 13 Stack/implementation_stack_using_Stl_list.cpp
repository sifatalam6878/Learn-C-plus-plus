#include<bits/stdc++.h>
using namespace std;
class mystack
{
  public:
    list<int> l;

     void push(int val)
     {
       l.push_back(val);  // complexity O(1)
     }
     
     void pop()
     {
        l.pop_back();  //complexity O(1)
     }
     
     int top()
     {
        return l.back();  // complexity O(1)
     }

     int size()
     {
        return l.size();  //complextiy o(1)
     }
     bool empty()
     {
        return l.empty(); // complexity O(1)
     }
};
int main()
{
    mystack st;
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        int x;
        cin >> x;
        st.push(x);
    }
    while(st.empty() == false) // (!st.empty())
    {
      cout << st.top() << endl;
      st.pop();
    }
    return 0;
}