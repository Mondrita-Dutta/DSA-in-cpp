#include<iostream>
#include<vector>
using namespace std;
// TC=O(n) SC=O(1)
int main(){
    string s="abcdecbeadf";
    // there are 256 ascii characters, so we can use a vector of size 256 to store the countuency of each character
    vector<int> count(256,0);
    int lptr=0, rptr=0, length=0;
    while(rptr<s.length()){
        //to remove the duplicate character, we will keep moving the left pointer until the count of the character at the right pointer is 0
        while(count[s[rptr]]>0){
            count[s[lptr]]=0;
            lptr++;
        }
        count[s[rptr]]=1;
        length=max(length,rptr-lptr+1);
        rptr++;
    }

    cout<<length<<endl;

}