#include<bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string a,b;
    cin >> a >> b;

    int x = a.size();
    int y = b.size();

    for (int i=0;i<x-y + 1;i++){
        string r = a.substr(i,y);
        // if (r == y){
        //     a.replace(i,i+y,"#");
        // }
        cout << r << b << "\n";
        if (r == b){
            a.replace(i,i+y,"#");

        }
    }

    cout<< a << "\n";



    return 0;
}