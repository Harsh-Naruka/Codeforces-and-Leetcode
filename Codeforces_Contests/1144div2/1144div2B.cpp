
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = LLONG_MAX / 4;

ll eleminate(ll x, ll y, ll d) {
    if (x < y) return 0;
    if (d <= 0) return INF;
    return (x - y) / d + 1;
}

void ans() {
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    ll d1 = l1 - l2 + 1;
    ll d2 = l2 - l1 + 1;


    ll fish = eleminate(n, l1 + 1, d1);

    ll cat = eleminate(m, d2, d2);

    if (cat < fish) {
        cout << "Fish\n";
    }
    else {
        cout << "Cat\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        ans();
    }

    return 0;
}
