#include<iostream>
using namespace std;

void clkRotate(string &s){
    int temp=s[s.size()-1];
    for(int i=s.size()-2;i>=0;i--){
        s[i+1]=s[i] ;
        
    }
    s[0]=temp;
}
void anticlkRotate(string &s){
    int temp=s[0];
    for(int i=1;i<s.size();i++){
        s[i-1]=s[i] ;
        
    }
    s[s.size()-1]=temp;
}

int main(){
    string s="The quick brown fox jumps over the lazy dog";
    // string s="ps over the lazy do"
    // Create an integer array of 26 elements, and initialize all of them to 0.
    int count[26]={0}; 
    for(int i=0;i<s.size();i++){
        if(s[i]>='a' && s[i]<='z'){
            count[s[i]-'a']++;
        }
        else if(s[i]>='A' && s[i]<='Z'){
            count[s[i]-'A']++;
        } 
    }
    for(int i=0;i<s.size();i++){
        if(count[i]==0){
            cout<<"The string is not a pangram"<<endl;
            return 0;
        }
        else{
            cout<<"The string is a pangram"<<endl;
            return 0;
        }
    }



}
