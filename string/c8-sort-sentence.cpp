#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    // 38
    string s="name2 mum4 my1 is3";
    vector<string>ans(10);  //0 to 9 : workable is 1 to 9 idxing
    int count=0,idx=0;
    string temp;
    while(idx<s.size()){
        if(s[idx]==' '){
            int pos=temp[temp.length()-1]-'0';  // Convert character to integer
            temp.pop_back();  // Remove the last character (the digit)
            ans[pos]=temp;
            count++;

            temp.clear();
            
        }
        else{
            temp+=s[idx];
        }
        idx++;
    }
    // for the last word
            int pos=temp[temp.length()-1]-'0';  // Convert character to integer
            temp.pop_back();  // Remove the last character (the digit)
            ans[pos]=temp;
            count++;
            temp.clear();
for(int i=1;i<=count;i++){
cout<<ans[i]<<" ";
}
}

// leetcode 1859. Sorting the Sentence
// class Solution {
// public:
//     string sortSentence(string s) {
//         vector<string>ans(10);  //0 to 9 : workable is 1 to 9 idxing
//     int count=0,idx=0;
//     string temp;
//     while(idx<s.size()){
//         if(s[idx]==' '){
//             int pos=temp[temp.length()-1]-'0';  // Convert character to integer
//             temp.pop_back();  // Remove the last character (the digit)
//             ans[pos]=temp;
//             count++;

//             temp.clear();
            
//         }
//         else{
//             temp+=s[idx];
//         }
//         idx++;
//     }
//     // for the last word
//             int pos=temp[temp.length()-1]-'0';  // Convert character to integer
//             temp.pop_back();  // Remove the last character (the digit)
//             ans[pos]=temp;
//             count++;
//             temp.clear();
        
//         string result;

//         for(int i=1; i<=count; i++) {
//             result += ans[i];

//             if(i != count)
//                 result += " ";
//         }

//         return result;
//     }
// };
