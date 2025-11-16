#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        
        // The remainder when n is divided by 3
        int rem = n % 3;

        // If n % 3 == 0, Vova wins since Vova can prevent Vova from losing.
        if (rem == 0) {
            cout << "Second" << endl;
        } else {
            cout << "First" << endl;  // Vova tries but loses
        }
    }

    return 0;
}
