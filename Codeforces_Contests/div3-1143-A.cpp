#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n, m; cin >> n >> m;
        vector<string> g(n);
        for (auto &s : g) cin >> s;

        sort(g.begin(), g.end(), [](const string &x, const string &y) {
            return count(x.begin(), x.end(), '#') < count(y.begin(), y.end(), '#');
        });

        bool ok = true;
        for (int i = 0; i + 1 < n && ok; i++)
            for (int j = 0; j < m; j++)
                if (g[i][j] == '#' && g[i + 1][j] != '#') { ok = false; break; }

        cout << (ok ? "YES" : "NO") << "\n";
    }
}