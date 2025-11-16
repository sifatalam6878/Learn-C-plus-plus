#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    string s; 
    cin >> s;
    int anton_wins = count(s.begin(), s.end(), 'A');
    int danik_wins = count(s.begin(), s.end(), 'D');

    if (anton_wins > danik_wins)
    {
        cout << "Anton" << endl;
    } else if (danik_wins > anton_wins)
    {
        cout << "Danik" << endl;
    } else
    {
        cout << "Friendship" << endl;
    }

    return 0;
}
