#include <iostream>
#include <vector>

using namespace std;

const int N = 1e5 + 5;
int parent[N], rankSet[N];

// DSU: Find with Path Compression
int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

// DSU: Union by Rank
void unionSet(int x, int y) {
    int rootX = find(x);
    int rootY = find(y);

    if (rootX != rootY) {
        if (rankSet[rootX] > rankSet[rootY]) {
            parent[rootY] = rootX;
        } else if (rankSet[rootX] < rankSet[rootY]) {
            parent[rootX] = rootY;
        } else {
            parent[rootY] = rootX;
            rankSet[rootX]++;
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    // Step 1: Initialize DSU
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        rankSet[i] = 0;
    }

    // Step 2: Read existing roads and perform Union
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        unionSet(a, b);
    }

    // Step 3: Find all connected components
    vector<int> leaders;
    for (int i = 1; i <= n; i++) {
        if (find(i) == i) { // Leader node
            leaders.push_back(i);
        }
    }

    // Step 4: We need (c-1) roads to connect all c components
    int newRoads = leaders.size() - 1;
    cout << newRoads << endl;

    for (int i = 1; i < leaders.size(); i++) {
        cout << leaders[i - 1] << " " << leaders[i] << endl;
    }

    return 0;
}
