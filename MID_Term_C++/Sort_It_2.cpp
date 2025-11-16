#include<bits/stdc++.h>
using namespace std;

int* sort_it(int n) {
    int* a = new int[n];
    for (int i=0; i<n;i++) {
        cin >> a[i];
    }

    sort(a, a + n,greater<int>());
    
    return a;
}

int main() {
    int n;
    
    cin >> n;
    int* sort_a = sort_it(n);
    
    
    for (int i=0;i<n;i++) {
        cout << sort_a[i] << " ";
    }
    
    delete[] sort_a;
    
    return 0;
}