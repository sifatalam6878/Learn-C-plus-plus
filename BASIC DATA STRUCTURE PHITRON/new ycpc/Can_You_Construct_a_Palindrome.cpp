#include<bits/stdc++.h>
using namespace std;
void palindrom()
{
    int n,k;
    cin >>n>> k;
    
    string s;
    cin >> s;

    int freq[26] = {0};
    for(char c : s)
    {
        freq[c - 'a']
        ++;
    }

    int odd_Count = 0;
    for(int i=0; i<26;i++)
    {
        if(freq[i] % 2 == 1)
        {
            odd_Count++;
        }
    }
    if(odd_Count - k <= 1)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}

int main()
{
    palindrom();
    return 0;
}
