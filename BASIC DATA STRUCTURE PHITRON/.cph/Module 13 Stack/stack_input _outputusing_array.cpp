#include<bits/stdc++.h>
using namespace std;
class mystack
{
  public:
     vector<int> v;

     void push(int val)
     {
       v.push_back(val);  // complexity O(1)
     }
     
     void pop()
     {
        v.pop_back();  //complexity O(1)
     }
     
     int top()
     {
        return v.back();  // complexity O(1)
     }

     int size()
     {
        return v.size();  //complextiy o(1)
     }
     bool empty()
     {
        return v.empty(); // complexity O(1)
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