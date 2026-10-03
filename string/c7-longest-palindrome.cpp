#include<iostream>
using namespace std;

int main(){
    string s="hsSyiirsPyp";
    // string s="ps over the lazy do"
    // Create an integer array of 26 elements, and initialize all of them to 0.
    int countl[26]={0}; 

    int countu[26]={0}; 

    for(int i=0;i<s.size();i++){
        if(s[i]>='a' && s[i]<='z'){
            countl[s[i]-'a']++;
        }
        else if(s[i]>='A' && s[i]<='Z'){
            countu[s[i]-'A']++;
        }

    }
    int plength=0,odd=false;
    for(int i=0;i<26;i++){
        // lowercase
        if(countl[i]%2==0){
            plength+=countl[i];
        }
        else{
            plength+=countl[i]-1;
            odd=true;
        }
        // uppercase
        if(countu[i]%2==0){
            plength+=countu[i];
        }
        else{
            plength+=countu[i]-1;
            odd=true;
        }
    }
    if(odd){
        cout<<plength+1<<endl;
    }
    else{
        cout<<plength<<endl;
    }
    
}
