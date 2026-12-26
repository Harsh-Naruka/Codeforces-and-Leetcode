#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;cin>>n>>m;
    
    int ans=0;
    while(n--){
        int x=INT_MAX;
        for(int i=0;i<m;i++){
            int a;cin>>a;
            x=min(x,a);
        }
        ans=max(ans,x);
    }
    cout<<ans;
}