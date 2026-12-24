#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        string s;cin>>s;
        int count=0;
        vector<int> v;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1')count++;
            else {
                if (count) v.push_back(count);
                count = 0;
            }
        }
        if (count) v.push_back(count);
        sort(v.rbegin(),v.rend());
        int ac=0;
        for (int i = 0; i < (int)v.size(); i += 2) ac += v[i];
        cout << ac << "\n";
    }
}