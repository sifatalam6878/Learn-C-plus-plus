#include <bits/stdc++.h>
using namespace std;

int count_valid_k(int n) {
    if (n == 0) return 0;

    int count = 0;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            int s1 = n / i; // প্রথম বিভাজক থেকে পাওয়া `s`
            if (s1 >= 3) count++; // যদি s >= 3 হয়, তাহলে এটি বৈধ `k`

            if (i != n / i) { // দ্বিতীয় বিভাজক থেকে পাওয়া `s`
                int s2 = i;
                if (s2 >= 3) count++;
            }
        }
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    cout << count_valid_k(n) << endl;
    return 0;
}
