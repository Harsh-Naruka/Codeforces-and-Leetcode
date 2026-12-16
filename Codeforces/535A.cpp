#include<iostream>
using namespace std;

int main(){
    int s; cin>>s;

    string ones[] = {
        "zero","one","two","three","four",
        "five","six","seven","eight","nine","ten"
    , "eleven", "twelve", "thirteen",
        "fourteen", "fifteen", "sixteen",
        "seventeen", "eighteen", "nineteen"};

    string tens[] = {
        "","","twenty","thirty","forty","fifty",
        "sixty","seventy","eighty","ninety"
    };  
    
    if(s<20){
        cout<<ones[s];
    }
    else{
        int t=s/10;
        int o=s%10;
        cout<<tens[t];
        if(o!=0){
        cout<<"-"<<ones[o];}
    }
}
