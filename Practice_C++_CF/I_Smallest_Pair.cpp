#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        int a[100];
        for(int i=0;i<n;i++){
            cin >> a[i];

        }

        int result = INT_MAX;
        for(int i=0;i<n-1;i++){
           for(int j=i+1;j<n;j++){
            result = min(result, a[i] + a[j] + (j-i));
           }
        }

        cout << result << endl;
    }

    return 0;
}