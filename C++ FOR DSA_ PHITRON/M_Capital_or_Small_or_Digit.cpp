#include<bits/stdc++.h>
using namespace std;
int main()
{
    char x;
    cin >> x;

    if(isdigit(x)){
        cout << "IS DIGIT" << endl;
    }else if(isalpha(x)){
        cout <<"ALPHA" << endl;

        if(isupper(x)){
            cout <<"IS CAPITAL" <<endl;
        }else if(islower(x)){
            cout <<"IS SMALL" << endl;
        }
    }

    return 0;
}