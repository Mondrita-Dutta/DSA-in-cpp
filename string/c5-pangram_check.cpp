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
        // else if(s[i]>='A' && s[i]<='Z'){
        //     count[s[i]-'A']++;
        // } 
    }
    s="";
    for(int i=0;i<26;i++){
        if(count[i]==0){
            continue;
        }
        else{
            for(int j=0;j<count[i];j++){
                s.push_back(i+'a');
            }   
        }
    }
    cout<<s<<endl;

}
