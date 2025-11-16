#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while(t--)
    {
        string s, x;
        string result = "";
        getline(cin, s, ' ');
        getline(cin, x);

        int i=0, n=s.size(), m=x.size();
        while(i < n)
        {
            bool match = true;
            for(int j=0;j < m; j++)
            {
                if(i + j >= n || s[i + j] != x[j])
                {
                    match = false;
                    break;
                }
            }
            if(match)
            {
                result += "#";
                i += m;
            }
            else
            {
                result += s[i];
                i++;
            }
        }
        cout << result << endl;
    }

    return 0;
}