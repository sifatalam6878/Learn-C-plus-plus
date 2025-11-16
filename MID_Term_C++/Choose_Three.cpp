#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,s;
        cin>>n>>s;
        int a[n];

        for (int i=0; i<n; i++)
        {
            cin >>a[i];
        }

        sort(a,a+n);

        bool found = false;

        for(int i =0; i<n-2; i++)
        {
            int j=i+1,k=n-1;

            while(j<k)
            {
                int sum=a[i]+ a[j]+a[k];

                if (sum == s)
                {
                    found = true;
                    break;
                }
                else if(sum < s)
                {
                    j++;
                }
                else
                {
                    k--;
                }
            }

            if(found)
            {
                break;
            }
        }

        if (found)
        {
            cout <<"YES"<<endl;
        }
        else
        {
            cout <<"NO"<<endl;
        }
    }
    return 0;
}

