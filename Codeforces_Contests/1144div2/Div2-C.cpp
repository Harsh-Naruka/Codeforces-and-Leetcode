
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll NEG_INF = LLONG_MIN;

struct SegmentTree {
    int size;
    vector<ll> tree;

    SegmentTree(int n) {
        size = 1;
        while (size < n) size <<= 1;
        tree.assign(2 * size, NEG_INF);
    }

    void update(int pos, ll val) {
        pos += size;
        tree[pos] = val;

        for (pos >>= 1; pos; pos >>= 1) {
            tree[pos] = max(tree[pos * 2],
                            tree[pos * 2 + 1]);
        }
    }


    int findFirst(int node, int l, int r,
                  int limit, ll x) const {

        if (l >= limit || tree[node] < x)
            return -1;

        if (r - l == 1)
            return l;

        int mid = (l + r) / 2;

        int ans = findFirst(
            node * 2, l, mid, limit, x
        );

        if (ans == -1) {
            ans = findFirst(
                node * 2 + 1, mid, r, limit, x
            );
        }

        return ans;
    }

    int findFirst(int limit, ll x) const {
        if (limit <= 0) return -1;
        return findFirst(1, 0, size, limit, x);
    }
};

void solve() {
    int n, q;
    cin >> n >> q;

    vector<ll> a(n + 1);
    vector<ll> coords;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        coords.push_back(a[i]);
    }

    struct Query {
        int type, p;
        ll val;
    };

    vector<Query> queries(q);

    for (int i = 0; i < q; i++) {
        cin >> queries[i].type;

        if (queries[i].type == 1) {
            cin >> queries[i].p >> queries[i].val;
            coords.push_back(queries[i].val);
        }
        else {
            cin >> queries[i].val;
            queries[i].p = 0;
        }
    }

    sort(coords.begin(), coords.end());

    coords.erase(
        unique(coords.begin(), coords.end()),
        coords.end()
    );

    int sz = coords.size();

    SegmentTree st(sz);

    vector<multiset<pair<ll, int>>> bucket(sz);

    auto change = [&](int i, bool add) {

        if (i < 1 || i >= n)
            return;

        ll L = min(a[i], a[i + 1]);
        ll R = max(a[i], a[i + 1]);

        int pos = lower_bound(
            coords.begin(), coords.end(), L
        ) - coords.begin();

        if (add) {
            bucket[pos].insert({R, i});
        }
        else {
            auto it = bucket[pos].find({R, i});

            if (it != bucket[pos].end())
                bucket[pos].erase(it);
        }

        if (bucket[pos].empty()) {
            st.update(pos, NEG_INF);
        }
        else {
            st.update(
                pos,
                bucket[pos].rbegin()->first
            );
        }
    };

    // Build initial intervals
    for (int i = 1; i < n; i++) {
        change(i, true);
    }

    for (auto qu : queries) {

        if (qu.type == 1) {

            int p = qu.p;

            change(p - 1, false);
            change(p, false);

            a[p] = qu.val;

            change(p - 1, true);
            change(p, true);
        }
        else {

            ll x = qu.val;

            int cnt = upper_bound(
                coords.begin(), coords.end(), x
            ) - coords.begin();

            int pos = st.findFirst(cnt, x);

            if (pos == -1) {
                cout << -1 << '\n';
            }
            else {
                auto it = bucket[pos].lower_bound(
                    {x, INT_MIN}
                );

                cout << it->second << '\n';
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
