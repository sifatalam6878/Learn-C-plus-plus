#include<bits/stdc++.h>
using namespace std;


int fact(int n)

{
    if(n==1)  // base case
       return 1;
    return n * fact(n-1);
}
int main()
{
    cout << fact(5);
    return 0;
}

// complixity O(N)