#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    while(getline(cin,s))
    {
        string result = "";
        for (int i=0;i<s.size();i++)
        { 
           if (isalpha(s[i]))
         {
            result += s[i];
         }
     }
        sort(result.begin(),result.end());
        cout<<result<<endl;
    }
    return 0;
}