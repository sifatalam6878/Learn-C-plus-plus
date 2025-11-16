#include<bits/stdc++.h>
using namespace std;
int main() {
    int q;
    cin >> q;
    queue<string> tl;
    while(q--)
    {
        int comand;
        cin >> comand;
        if(comand == 0)
        {
            string name;
            cin >> name;
            tl.push(name);
        }
        else if(comand == 1)
        {
            if (tl.empty())
            {
                cout << "Invalid" << endl;
            }
            else
            {
                cout << tl.front()<< endl;
                tl.pop();
            }
        }
    }

    return 0;
}
