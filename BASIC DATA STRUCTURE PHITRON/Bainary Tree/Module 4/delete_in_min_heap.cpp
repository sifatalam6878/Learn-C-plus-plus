#include <bits/stdc++.h>
using namespace std;

void insert_heap(vector<int> &v, int val) {
    v.push_back(val);
    int cur_indx = v.size() - 1;
    while (cur_indx != 0) {
        int par_indx = (cur_indx - 1) / 2;
        if (v[par_indx] > v[cur_indx])
            swap(v[par_indx], v[cur_indx]);
        else
            break;
        cur_indx = par_indx;
    }
}

void print_heap( vector<int> &v) {
    for (int x : v)
        cout << x << " ";
    cout << endl;
}

void delete_heap(vector<int> &v) {
    cout << v[0] << " Deleted -> ";
    v[0] = v[v.size() - 1];
    v.pop_back();
    int cur_indx = 0;
    while (true) {
        int left_indx = cur_indx * 2 + 1;
        int right_indx = cur_indx * 2 + 2;

        int left_val = INT_MAX, right_val = INT_MAX;
        if (left_indx < v.size())
            left_val = v[left_indx];
        if (right_indx < v.size())
            right_val = v[right_indx];

        if (left_val < right_val && left_val < v[cur_indx]) {
            swap(v[left_indx], v[cur_indx]);
            cur_indx = left_indx;
        } else if (right_val < left_val && right_val < v[cur_indx]) {
            swap(v[right_indx], v[cur_indx]);
            cur_indx = right_indx;
        } else
            break;
    }
}

int main() {
    vector<int> v;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        insert_heap(v, val);
    }

    print_heap(v);
    delete_heap(v);
    print_heap(v);
    return 0;
}
