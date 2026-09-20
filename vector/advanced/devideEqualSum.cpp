 #include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>v(8);
    cout<<"enter the elements of the vector"<<endl;
    int tsum=0,lsum=0,rsum=0;
    for(int i=0;i<v.size();i++){
        cin>>v[i];
        tsum+=v[i];
    }
    for(int i=0;i<v.size()-1;i++){
        lsum+=v[i];
        rsum=tsum-lsum;
        if(rsum==lsum){
            cout<<"Index "<<i<<" divides the array into two parts with equal sum."<<endl;
            return 1;
        }

    }
    

}    