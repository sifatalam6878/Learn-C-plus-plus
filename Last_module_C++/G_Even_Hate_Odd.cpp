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

        int even = 0, odd = 0;
        int a;

        for(int i=0;i<n;i++)
        {
            cin >> a;
            if(a%2 == 0)
            {
                even++;
            }else
            {
              odd++;
            }
        }
        
        if((even-odd) % 2 != 0)
        {
            cout << -1 << endl;
        }
        else
        {
        //   int different;
        //   if(even > odd)
        //   {
        //     different = even - odd;
        //   }
        //   else
        //   {
        //     different = odd - even;
        //   }
        int different = even > odd ? (even - odd) : (odd - even); 

          cout << different / 2 << endl;
        }

    }

    return 0;
}