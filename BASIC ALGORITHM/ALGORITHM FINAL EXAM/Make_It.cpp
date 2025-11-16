#include<bits/stdc++.h>
using namespace std;
bool rech(int n)
{
    while(n > 1)
    {
        if(n % 2 == 0)
        {  
            n /= 2; 
        }
        else
        {
            n -= 3;
        }
    }
    return (n == 1);
}

int main()
{
    int t,n;
    cin >> t;
  
    while(t--)
    {
        cin >> n;
        if(rech(n))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
  
    return 0;
}
