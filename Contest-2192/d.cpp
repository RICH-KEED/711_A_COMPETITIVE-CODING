#include <bits/stdc++.h>
using namespace std;

struct Line {
    long long m, c;
};

bool bad(Line L1, Line L2, Line L3) {
    long long N13 = L3.c - L1.c;
    long long D13 = L1.m - L3.m;
    long long N12 = L2.c - L1.c;
    long long D12 = L1.m - L2.m;
    return (__int128)N13 * D12 <= (__int128)N12 * D13;
}

struct Hull {
    vector<Line> h;
    void add(long long m, long long c) {
        Line L = {m, c};
        while (h.size() >= 2 && bad(h[h.size()-2], h.back(), L)) h.pop_back();
        h.push_back(L);
    }
    long long query(long long x) {
        if (h.empty()) return -2e18;
        int l = 0, r = h.size() - 1, ans = r;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (mid == (int)h.size() - 1) {
                ans = mid; r = mid - 1;
            } else {
                long long N = h[mid+1].c - h[mid].c;
                long long D = h[mid].m - h[mid+1].m;
                if ((__int128)x * D <= (__int128)N) {
                    ans = mid; r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
        }
        return h[ans].m * x + h[ans].c;
    }
};

struct Node {
    Hull hull;
    long long lazy = -1, max_val = -2e18;
};

void build_seg(int node, int L, int R, const vector<long long>& S_arr, const vector<long long>& B_arr, vector<Node>& tree) {
    tree[node].lazy = -1;
    tree[node].max_val = -2e18;
    tree[node].hull.h.clear();
    for (int i = L; i <= R; ++i) tree[node].hull.add(S_arr[i], B_arr[i]);
    if (L == R) return;
    int mid = L + (R - L) / 2;
    build_seg(2 * node, L, mid, S_arr, B_arr, tree);
    build_seg(2 * node + 1, mid + 1, R, S_arr, B_arr, tree);
}

void apply(int node, long long V, vector<Node>& tree) {
    tree[node].lazy = V;
    tree[node].max_val = tree[node].hull.query(V);
}

void push_down(int node, vector<Node>& tree) {
    if (tree[node].lazy != -1) {
        apply(2 * node, tree[node].lazy, tree);
        apply(2 * node + 1, tree[node].lazy, tree);
        tree[node].lazy = -1;
    }
}

void update_seg(int node, int L, int R, int ql, int qr, long long V, vector<Node>& tree) {
    if (ql > R || qr < L) return;
    if (ql <= L && R <= qr) {
        apply(node, V, tree);
        return;
    }
    push_down(node, tree);
    int mid = L + (R - L) / 2;
    update_seg(2 * node, L, mid, ql, qr, V, tree);
    update_seg(2 * node + 1, mid + 1, R, ql, qr, V, tree);
    tree[node].max_val = max(tree[2 * node].max_val, tree[2 * node + 1].max_val);
}

long long query_seg(int node, int L, int R, int ql, int qr, vector<Node>& tree) {
    if (ql > R || qr < L) return -2e18;
    if (ql <= L && R <= qr) return tree[node].max_val;
    push_down(node, tree);
    int mid = L + (R - L) / 2;
    return max(query_seg(2 * node, L, mid, ql, qr, tree), query_seg(2 * node + 1, mid + 1, R, ql, qr, tree));
}

void solve(vector<vector<long long>>& all_answers) {
    int n;
    if (!(cin >> n)) return;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    
    vector<vector<int>> adj(n + 1), children(n + 1);
    for (int i = 0; i < n - 1; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    auto dfs0 = [&](auto& self, int u, int p) -> void {
        for (int v : adj[u]) {
            if (v != p) {
                children[u].push_back(v);
                self(self, v, u);
            }
        }
    };
    dfs0(dfs0, 1, 0);

    vector<int> depth(n + 1), MaxD(n + 1), hc(n + 1, 0);
    vector<long long> S(n + 1), C(n + 1);
    
    auto dfs1 = [&](auto& self, int u, int d) -> void {
        depth[u] = d; S[u] = a[u]; MaxD[u] = d;
        int max_child_D = -1;
        for (int v : children[u]) {
            self(self, v, d + 1);
            S[u] += S[v];
            if (MaxD[v] > max_child_D) {
                max_child_D = MaxD[v];
                hc[u] = v;
            }
            MaxD[u] = max(MaxD[u], MaxD[v]);
        }
        C[u] = 0;
        for (int v : children[u]) C[u] += C[v] + S[v];
    };
    dfs1(dfs1, 1, 0);

    vector<long long> Ans_Cat1(n + 1, -2e18), Ans_Cat2(n + 1, -2e18), Ans(n + 1, 0);
    vector<int> heads; heads.push_back(1);
    for (int i = 1; i <= n; ++i) {
        for (int v : children[i]) {
            if (v != hc[i]) heads.push_back(v);
        }
    }

    for (int head : heads) {
        vector<int> chain;
        int curr = head;
        while (curr != 0) {
            chain.push_back(curr);
            curr = hc[curr];
        }
        int m = chain.size();
        long long D_chain = MaxD[chain[0]];
        
        long long max_cat1 = -2e18;
        for (int i = m - 1; i >= 0; --i) {
            int u = chain[i];
            for (int v : children[u]) {
                if (v != hc[u]) {
                    auto dfs_light = [&](auto& self, int x) -> void {
                        long long val = S[x] * D_chain + S[x] * (1LL - depth[x]);
                        max_cat1 = max(max_cat1, val);
                        for (int child : children[x]) self(self, child);
                    };
                    dfs_light(dfs_light, v);
                }
            }
            Ans_Cat1[u] = max_cat1;
        }
        
        if (m == 1) {
            Ans_Cat2[chain[0]] = -2e18;
        } else {
            vector<long long> S_arr(m + 1), B_arr(m + 1), MDL(m + 1);
            for (int i = 0; i < m; ++i) {
                int u = chain[i];
                S_arr[i + 1] = S[u];
                B_arr[i + 1] = S[u] * (1LL - depth[u]);
                MDL[i + 1] = depth[u];
                for (int v : children[u]) {
                    if (v != hc[u]) MDL[i + 1] = max((long long)MDL[i + 1], (long long)MaxD[v]);
                }
            }
            
            vector<Node> tree(4 * m + 1);
            build_seg(1, 1, m, S_arr, B_arr, tree);
            stack<pair<long long, int>> st;
            
            for (int i = m - 1; i >= 1; --i) {
                long long val = MDL[i];
                int R = i + 1; 
                while (!st.empty() && st.top().first <= val) {
                    R = st.top().second;
                    st.pop();
                }
                st.push({val, R});
                update_seg(1, 1, m, i + 1, R, val, tree);
                Ans_Cat2[chain[i - 1]] = query_seg(1, 1, m, i + 1, m, tree);
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        long long best = 0;
        best = max(best, Ans_Cat1[i]);
        best = max(best, Ans_Cat2[i]);
        Ans[i] = C[i] + best;
    }
    all_answers.push_back(vector<long long>(Ans.begin() + 1, Ans.end()));
}

int main() {

    int t;
    if (cin >> t) {
        vector<vector<long long>> all_answers;
        while (t--) solve(all_answers);
        for(const auto& res : all_answers) {
            for(size_t i=0; i<res.size(); ++i) {
                cout << res[i] << (i==res.size()-1 ? "" : " ");
            }
            cout << "\n";
        }
    }
    return 0;
}