#include<iostream>
#include<vector>
using namespace std;

int main(){
    string s="aaaotcaaakr";
    string p;
    int start=0,end=s.length()-1;
    while(start<end){
        start=0;
        bool palindrome=true;
         int temp=end;
        while(start<end){
           
            if(s[start]==s[temp]){
                start++;
                temp--;
            }
            else{
                p.push_back(s[end]);
                palindrome=false;
                break;
            }
            
        }
        if(palindrome){
            break;
        }
        end--;

    }
    cout<<p+s;

}