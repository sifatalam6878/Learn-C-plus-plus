#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int mid = n / 2;
    for(int row = 0; row < mid; row++)
    {
        for(int col=0;col<row;col++)
        {
            cout << " ";
        }   
        cout <<"\\";
        for(int col= 0; col<(n - 2 * row - 2);col++)
        {
            cout << " "; 
        }

        if(row != mid)
        {
            cout << "/";
        }
        cout << endl;
    }

    for(int i= 0;i<mid;i++)
    {
        cout << " ";
    }
    cout << "X" << endl;
    
    //ar ulta
    
    for(int row= mid-1;row>=0;row--)
    {
        for(int col=0; col< row; col++)
        {
            cout << " ";
        }
        cout << "/";
        for(int col=0; col<(n - 2 * row - 2);col++)
        {
            cout << " ";
        }

        if(row != mid)
        {
            cout << "\\";
        }
        cout << endl;
    }
     return 0;
}
