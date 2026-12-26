#include<bits/stdc++.h>
using namespace std;

int main(){
    int m[5], w[5], hs, hu;
    for(int &v : m) cin >> v;
    for(int &v : w) cin >> v;
    cin >> hs >> hu;

    int ans = 100*hs - 50*hu;
    for(int i = 0; i < 5; i++){
        int x = 500*(i+1);
        ans += max(3*x/10, x - x*m[i]/250 - 50*w[i]);
    }
    cout << ans;
}