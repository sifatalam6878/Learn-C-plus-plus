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
    
    return 0;
}