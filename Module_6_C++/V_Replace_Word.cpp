#include<bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cin >> s;

  string target = "EGYPT";
  string replacement = " ";

 int  index = 0;
  while(true)
  {
    index = s.find(target,index);
     
     if(index == -1)
     break;
     s.replace(index,target.length(),replacement);
  }  

    cout << s << endl;

    return 0;
}