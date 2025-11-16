#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int freq[26] = {0};

    for(char c : s)
    {
        if(isalpha(c))
        {
            freq[tolower(c) - 'a']
            ++;
        }
    }

    int egypt_count = INT_MAX;
    egypt_count =  min(egypt_count,freq['e' - 'a']);
    egypt_count = min(egypt_count,freq['g' - 'a']);
    egypt_count = min(egypt_count,freq['y' - 'a']);
    egypt_count = min(egypt_count,freq['p' - 'a']);
    egypt_count = min(egypt_count,freq['t' - 'a']);

    cout << egypt_count << endl;

    return 0;
}