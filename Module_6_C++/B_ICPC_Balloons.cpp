#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int solved[26] = {0};
        int balloons = 0;

        for(int i=0;i<n;i++)
        {
            int index = s[i] - 'A';

            if(solved[index] == 0){
                balloons += 2;
                solved[index] =1; 
            }
            else{
                balloons += 1;
            }
        }

        cout << balloons << endl;
    }

    return 0;
}