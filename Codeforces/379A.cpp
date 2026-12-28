#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    int hours=0;
    int stubs=0;
    while(a>0){
        a--;
        hours++;
        stubs++;
        if(stubs==b){
            stubs=0;
            a++;
        }
    }
    cout<<hours;
}