// 123.456.78.11.5
#include<iostream>
using namespace std;
int main(){
    string s="123.456.78.11.5";
    string news;
    for(int i=0;i<s.size();i++){
        if(s[i]=='.'){
            news.append("[.]");
        }
        else{
            news.push_back(s[i]);
        }
    }
    cout<<news<<endl;
    return 0;
}    

// leetcode 1108. Defanging an IP Address
// class Solution {
// public:
//     string defangIPaddr(string address) {
//         string news;
//         for(int i=0;i<address.size();i++){
//             if(address[i]=='.'){
//                 news.append("[.]");
//             }
//             else{
//                 news.push_back(address[i]);
//             }
//         }
//         return news;
    
//     }
// };