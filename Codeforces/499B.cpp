#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;cin>>n>>m;

    vector<string> a(m),b(m);
    for(int i=0;i<m;i++){
        cin>>a[i]>>b[i];
    }

    while(n--){
        string c;
        cin>>c;
        for(int i=0;i<m;i++){
            if(c==a[i]){
                cout<<(a[i].size()<b[i].size()?a[i]:b[i])<<" ";
                break;
            }
        }
    }
}