#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        if (2 * n + i <= m)
            cout << 2 * n + i << " ";

        if (i <= m)
            cout << i << " ";

        if (3 * n + i <= m)
            cout << 3 * n + i << " ";

        if (n + i <= m)
            cout << n + i << " ";
    }

    return 0;
}