#include<iostream>
using namespace std;

int main(){
    int n;cin>>n;
    int prev = INT_MAX;
    for(int i=0;i<n;i++){
        int w,h;cin>>w>>h;
        int big = max(w,h);
        int small = min(w,h);

        if(big<=prev){
            prev=big;
        }
        else if(small<=prev){
            prev=small;
        }
        else{
            cout<<"NO"<<endl;
            return 0;
        }  
    }
    cout<<"YES"<<endl;
}