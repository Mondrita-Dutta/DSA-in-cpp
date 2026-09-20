#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v={4,5,-3,2,-4,7};
    vector<int>ans(6);
    ans[0]=v[0];
    for(int i=1;i<6;i++){
        ans[i]=v[i]+ans[i-1];
    }
   
    for(int a:ans){
        cout<<a<<" ";
    }

}    