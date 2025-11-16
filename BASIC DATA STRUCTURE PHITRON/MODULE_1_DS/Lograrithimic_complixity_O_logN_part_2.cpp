#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    for(int i=n;i>=1;i/=3) // ai code ar complixity holo {O(logn)},, aita decrement 
       // obostay divided hocca 
    {
        cout << i << endl;
    }
    return 0;
}