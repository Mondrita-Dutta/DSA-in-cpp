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

    }
    s="";
    for(int i=0;i<26;i++){
       
        while(count[i]){
            // s.push_back(i+'a');
            s+=(i+'a');
            count[i]--;
        }
    }
    cout<<s<<endl;

}
