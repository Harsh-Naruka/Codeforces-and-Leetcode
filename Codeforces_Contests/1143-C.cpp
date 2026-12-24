#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;

        bool ok = true;
        for (int i = 0; i + 1 < n; i++)
            if (llabs(a[i] - a[i + 1]) > 1) ok = false;

        if (!ok) { cout << -1 << "\n"; continue; }

        int count = 0;
        for (int i = 0; i < n; i++) {
            bool notclap = (i > 0 && a[i - 1] == a[i] - 1) ||
                            (i + 1 < n && a[i + 1] == a[i] - 1);
            if (!notclap) count++;
        }
        cout << count << "\n";
    }
}