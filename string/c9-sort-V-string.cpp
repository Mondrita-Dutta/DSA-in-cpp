#include<iostream>
using namespace std;

int main(){
    string s="lEetcOde",ans;

    int countup[26]={0}; 
    int countlo[26]={0}; 
    for(int i=0;i<s.size();i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' ){
            countlo[s[i]-'a']++;
        }
        else if(s[i]=='A' || s[i]=='E'|| s[i]=='I' || s[i]=='O' || s[i]=='U'){
            countup[s[i]-'A']++;
        } 
    }
    string setv;
    for(int i=0;i<26;i++){
        if(countup[i]!=0){
            while(countup[i]>0){
                cout<<char('A'+i);
                setv+=char('A'+i);
                countup[i]--;
            }
            
        }

    }
    for(int i=0;i<26;i++){
        if(countlo[i]!=0){
            while(countlo[i]>0){ 
                cout<<char('a'+i);
                setv+=char('a'+i);
                countlo[i]--;
            }
            
        }
    }
    int v=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' ||s[i]=='A' || s[i]=='E'|| s[i]=='I' || s[i]=='O' || s[i]=='U' ){
            s[i]=setv[v];
            v++;

        }
        
        
    }
    cout<<endl;
    cout<<s;

}
