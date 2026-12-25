#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> v;
        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        if(v[0]>v[n-1]){
            for(int i=n-1;i>0;i--){
                if(v[i]>v[i-1])v[i]--;
                else{v[i-1]--;}
            }
            cout<<v[0]<<endl;
            
        }
        else{
            for(int i=0;i<n-1;i++){
                if(v[i]>v[i+1])v[i]--;
                else{v[i+1]--;}
            }
            cout<<v[n+1]<<endl;
        }
        
    }
}