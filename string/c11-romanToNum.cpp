#include<iostream>
using namespace std;

int rtoi(char c){
    switch(c){
        case 'I':
            return 1;
        case 'V':
            return 5;
        case 'X':
            return 10;
        case 'L':
            return 50;
        case 'C':
            return 100;
        case 'D':
            return 1000;
    }
}
int main(){
    string s="XIV";
    int idx=0, ans=0;
    while(idx<s.length()-1){
        if(rtoi(s[idx])<rtoi(s[idx+1])){
            ans-=rtoi(s[idx]);
        } 
        else {
            ans+=rtoi(s[idx]);

        }
        idx++;
    }
    ans+=rtoi(s[idx]);
    cout<<ans;
}