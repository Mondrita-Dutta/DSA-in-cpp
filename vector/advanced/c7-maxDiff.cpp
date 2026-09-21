#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
  
    vector<int>v(4);
    cout<<"enter the elements of the vector"<<endl;
    for(int i=0;i<v.size();i++){
        cin>>v[i];
        
    }
    int maxdiff1=INT_MIN,maxdiff2=INT_MIN;
    for(int i=0;i<v.size()-1;i++){
        for(int j=i+1;j<v.size();j++){
            int diff=v[j]-v[i];
            maxdiff1=max(maxdiff1,diff);
        }
        // if(maxdiff2<maxdiff1){
        // maxdiff2=maxdiff1;
        // }
    }
    cout<<"max difference is "<<maxdiff1;

}    