#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<string> l;
    string addres;

    while(cin >>addres&& addres!="end")
    {
        l.push_back(addres);
    }

    int Q;
    cin>>Q;

    auto current =l.begin();

    while(Q--)
    {
        string command;
        cin >>command;

        if(command =="visit")
        {
            string addres;
            cin >> addres;
            auto it = find(l.begin(),l.end(),addres);
            if(it !=l.end())
            {
                current = it;
                cout << *current << endl;
            }
            else
            {
                cout << "Not Available" << endl;
            }
        }

        if(command =="next")
        {
            if(current!=l.end() &&next(current)!=l.end())
            {
                current++;
                cout << *current<< endl;
            }
            else
            {
                cout <<"Not Available"<< endl;
            }
        }

        if(command== "prev")
        {
            if(current!= l.begin())
            {
                current--;
                cout << *current<< endl;
            }
            else
            {
                cout << "Not Available"<< endl;
            }
        }
    }
    return 0;
}
