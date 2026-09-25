#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>>matrix(3,vector<int>(3));
    cout<<"put 9 nums";
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            cin>>matrix[i][j];
        }
    }
    for(j=0;j<3;j++){
        if(j%2==0){
            for(i=0;i<3;i++){
                cout<<matrix[i][j]<<" ";
            }
        }
        else{
            for(i=2;i>=0;i--){
                cout<<matrix[i][j]<<" ";
            }
        }
    }
    
}