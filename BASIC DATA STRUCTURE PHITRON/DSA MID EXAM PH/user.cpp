#include<bits/stdc++.h>
using namespace std;
int main()
{
    string username, password;
    string Username = "sifatalam";
    string Password = "sifat123";

    cout << "Enter Username and Password: ";
    cin >> username >> password;

    if (username == Username && password == Password)
    {
        cout << "Login successful!" << endl;
    }
    else
    {
        cout << "Invalid username or password!" << endl;
    }

    return 0;
}
