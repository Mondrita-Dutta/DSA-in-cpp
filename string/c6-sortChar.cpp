#include<iostream>
using namespace std;

int main(){
    string s="hssyiirspyp";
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

    }

    cout<<"The string is a pangram"<<endl;
    return 0;

}
