#include <iostream>
#include <cstdio>
#include <algorithm>
#include <queue>

using namespace std;

const int N = 1000005;       
const int MAX_VAL = 1000005; 

int n, q;
int a[N];
int head_city[MAX_VAL];

int h[N], e[N * 2], ne[N * 2], w[N * 2], idx;
int depth[N];
int p[N];
int sz_dsu[N];

int f[N][21];     
int min_w[N][21];

inline int read() {
    int x = 0; char ch = getchar();
    while (ch < '0' || ch > '9') ch = getchar();
    while (ch >= '0' && ch <= '9') { x = x * 10 + ch - '0'; ch = getchar(); }
    return x;
}

void init() {
    for (int i = 0; i <= n; i++) {
        h[i] = -1;
        p[i] = i;
        sz_dsu[i] = 1;
        depth[i] = 0;
        for (int j = 0; j <= 20; j++) {
            f[i][j] = 0;
            min_w[i][j] = 0x3f3f3f3f; 
        }
    }
    idx = 0;
}

void add(int u, int v, int c) {
    e[idx] = v; w[idx] = c; ne[idx] = h[u]; h[u] = idx++;
}

int find_root(int x) {
    if (x == p[x]) return x;
    return p[x] = find_root(p[x]);
}

void bfs(int root) {
    queue<int> Q;
    Q.push(root);
    depth[root] = 1;
    f[root][0] = 0;
    min_w[root][0] = 1e9; 

    while (!Q.empty()) {
        int now = Q.front();
        Q.pop();

        for (int i = h[now]; i != -1; i = ne[i]) {
            int j = e[i];
            if (j == f[now][0]) continue; 
            depth[j] = depth[now] + 1;
            f[j][0] = now;
            min_w[j][0] = w[i];
            Q.push(j);
        }
    }
}

void get_st() {
    for (int j = 1; j <= 20; j++) {
        for (int i = 1; i <= n; i++) {
            f[i][j] = f[f[i][j - 1]][j - 1];
            min_w[i][j] = min(min_w[i][j - 1], min_w[f[i][j - 1]][j - 1]);
        }
    }
}

int query_lca_min(int u, int v) {
    int ans = 1e9;
    if (depth[u] < depth[v]) swap(u, v);

    for (int i = 20; i >= 0; i--) {
        if (depth[f[u][i]] >= depth[v]) {
            ans = min(ans, min_w[u][i]);
            u = f[u][i];
        }
    }
    if (u == v) return ans;

    for (int i = 20; i >= 0; i--) {
        if (f[u][i] != f[v][i]) {
            ans = min(ans, min_w[u][i]);
            ans = min(ans, min_w[v][i]);
            u = f[u][i];
            v = f[v][i];
        }
    }
    ans = min(ans, min_w[u][0]);
    ans = min(ans, min_w[v][0]);
    return ans;
}

int main() {
    n = read();
    q = read();
    
    init();
    
    int max_a = 0;
    for (int i = 1; i <= n; i++) {
        a[i] = read();
        if (a[i] > max_a) max_a = a[i];
    }

    int edge_cnt = 0;

    for (int i = 1; i <= n; i++) {
        int val = a[i];
        if (!head_city[val]) {
            head_city[val] = i;
        } else {
            int u = i, v = head_city[val];
            int root_u = find_root(u);
            int root_v = find_root(v);
            if (root_u != root_v) {
                if (sz_dsu[root_u] < sz_dsu[root_v]) swap(root_u, root_v);
                p[root_v] = root_u;
                sz_dsu[root_u] += sz_dsu[root_v];
                
                add(u, v, val);
                add(v, u, val);
                edge_cnt++;
            }
        }
    }

    for (int k = max_a; k >= 1; k--) {
        if (edge_cnt == n - 1) break; 
        
        int first_city = 0;
        for (int m = k; m <= max_a; m += k) {
            if (head_city[m]) {
                if (!first_city) {
                    first_city = head_city[m];
                } else {
                    int u = first_city;
                    int v = head_city[m];
                    int root_u = find_root(u);
                    int root_v = find_root(v);
                    if (root_u != root_v) {
                        if (sz_dsu[root_u] < sz_dsu[root_v]) swap(root_u, root_v);
                        p[root_v] = root_u;
                        sz_dsu[root_u] += sz_dsu[root_v];

                        add(u, v, k);
                        add(v, u, k);
                        edge_cnt++;
                        if (edge_cnt == n - 1) break; 
                    }
                }
            }
        }
    }

    bfs(1);
    get_st();

    while (q--) {
        int u = read(), v = read();
        if (u == v) {
            printf("%d\n", a[u]);
        } else {
            printf("%d\n", query_lca_min(u, v));
        }
    }

    return 0;
}