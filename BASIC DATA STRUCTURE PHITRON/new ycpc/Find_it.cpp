#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;  // number of initial elements
    priority_queue<int, vector<int>, greater<int>> pq;  // Min-heap

    // Push initial values into the priority queue
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        pq.push(val);
    }

    int q;
    cin >> q;  // number of queries

    while (q--) {
        int command;
        cin >> command;  // read command

        if (command == 0) {
            // Command 0: Add a new value to the priority queue
            int x;
            cin >> x;
            pq.push(x);
            
            // Check if the queue is empty after the operation
            if (pq.empty()) {
                cout << "Empty" << endl;
            } else {
                cout << pq.top() << endl;
            }
        } else if (command == 1) {
            // Command 1: Print the top element of the priority queue
            if (pq.empty()) {
                cout << "Empty" << endl;
            } else {
                cout << pq.top() << endl;
            }
        } else if (command == 2) {
            // Command 2: Remove the top element from the priority queue
            if (pq.empty()) {
                cout << "Empty" << endl;
            } else {
                pq.pop();
                
                // Check if the queue is empty after popping
                if (pq.empty()) {
                    cout << "Empty" << endl;
                } else {
                    cout << pq.top() << endl;
                }
            }
        }
    }

    return 0;
}
