#include <iostream>
#include <vector>

using namespace std;

const int MAXN = 200005;

int n;
long long k;
long long c[MAXN];
int p[MAXN];
vector<int> adj[MAXN];

int depth[MAXN];
int in_time[MAXN], out_time[MAXN], rev[MAXN];
int timer = 0;

// DFS to map the tree onto a 1D array for the Segment Tree
void dfs(int u, int d) {
    depth[u] = d;
    in_time[u] = ++timer;
    rev[timer] = u;
    for (int v : adj[u]) {
        dfs(v, d + 1);
    }
    out_time[u] = timer;
}

struct Node {
    long long min_val;
    int min_idx;
    long long lazy;
} tree[4 * MAXN];

void push_up(int node) {
    if (tree[2 * node].min_val <= tree[2 * node + 1].min_val) {
        tree[node].min_val = tree[2 * node].min_val;
        tree[node].min_idx = tree[2 * node].min_idx;
    } else {
        tree[node].min_val = tree[2 * node + 1].min_val;
        tree[node].min_idx = tree[2 * node + 1].min_idx;
    }
}

void apply(int node, long long val) {
    tree[node].min_val += val;
    tree[node].lazy += val;
}

void push_down(int node) {
    if (tree[node].lazy != 0) {
        apply(2 * node, tree[node].lazy);
        apply(2 * node + 1, tree[node].lazy);
        tree[node].lazy = 0;
    }
}

void build(int node, int l, int r) {
    tree[node].lazy = 0;
    if (l == r) {
        int u = rev[l];
        tree[node].min_val = c[u] - depth[u];
        tree[node].min_idx = u;
        return;
    }
    int mid = (l + r) / 2;
    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);
    push_up(node);
}

void update(int node, int l, int r, int ql, int qr, long long val) {
    if (ql <= l && r <= qr) {
        apply(node, val);
        return;
    }
    push_down(node);
    int mid = (l + r) / 2;
    if (ql <= mid) update(2 * node, l, mid, ql, qr, val);
    if (qr > mid) update(2 * node + 1, mid + 1, r, ql, qr, val);
    push_up(node);
}

bool used[MAXN];

int main() {
    // Ruthless I/O optimization
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (!(cin >> n >> k)) return 0;
    
    for (int i = 1; i <= n; i++) {
        cin >> c[i];
        used[i] = false;
    }
    for (int i = 2; i <= n; i++) {
        cin >> p[i];
        adj[p[i]].push_back(i);
    }

    // Map hierarchy
    dfs(1, 0);
    build(1, 1, n);

    long long ans = 2LL * (n - 1);
    int picks = 0;

    // Execute Greedy Selection
    while (picks < k) {
        long long min_v = tree[1].min_val;
        int u = tree[1].min_idx;

        // Stop immediately if picking a taxi yields zero or negative ROI
        if (min_v >= 0) break;

        ans += min_v;
        picks++;

        int curr = u;
        // Walk up to update states, terminating early if an edge is already processed
        while (curr != 1 && !used[curr]) {
            used[curr] = true;
            update(1, 1, n, in_time[curr], out_time[curr], 2);
            curr = p[curr];
        }
    }

    cout << ans << "\n";
    return 0;
}
