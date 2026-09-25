#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>>matrix(5,vector<int>(5));
    cout<<"put 25 nums";
    int i,j;
    int top=0, bottom=4, left=0, right=4;
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            cin>>matrix[i][j];
        }
    }
    while(top<=bottom && left<=right){
        for(int i=left;i<=right;i++){
            cout<<matrix[top][i]<<" ";
           
        }
         top++;
        for(int i=top;i<=bottom;i++){
            cout<<matrix[i][right]<<" ";
           
        }
         right--;
        for(int i=right;i>=left;i--){
            cout<<matrix[bottom][i]<<" ";
          
        }
          bottom--;
        for(int i=bottom;i>=top;i--){
            cout<<matrix[i][left]<<" ";
          
        }
          left++;
    }
    
}