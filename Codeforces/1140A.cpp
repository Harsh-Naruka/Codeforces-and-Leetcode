#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;cin>>n;
    vector<int> v(n+1);
    int days=0;
    int mx=0;
    for(int i=1;i<=n;i++){
        int x;cin>>x;
        mx=max(mx,x);
        if(i==mx)days++;
    }
    cout<<days<<endl;
}