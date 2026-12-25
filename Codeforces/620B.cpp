#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int seg[10] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};
    int total = 0;

    for (int i = a; i <= b; i++) {
        for (int x = i; x > 0; x /= 10) {
            total += seg[x % 10];
        }
    }

    cout << total;
}