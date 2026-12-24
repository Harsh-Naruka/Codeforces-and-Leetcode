#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        map<long long, long long> m;
        for (int i = 0; i < n; i++) {
            long long x; cin >> x;
            m[x]++;
        }

        long long ans = 0;
        while (!m.empty()) {
            auto it = m.begin();
            long long x = it->first, c = it->second;
            m.erase(it);
            if (c > 1) {
                ans += c - 1;
                m[x + (x & -x)] += c - 1;
            }
        }
        cout << ans << "\n";
    }
}