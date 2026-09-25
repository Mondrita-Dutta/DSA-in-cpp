#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>>matrix(5,vector<int>(5));
    cout<<"put 25 nums";
    int i,j;
      int top=0, bottom=matrix.size()-1, left=0, right=matrix[0].size()-1;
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
         if(top <= bottom) {
        for(int i=right;i>=left;i--){
            cout<<matrix[bottom][i]<<" ";
          
        }
    }
          bottom--;
           if(left <= right) {
        for(int i=bottom;i>=top;i--){
            cout<<matrix[i][left]<<" ";
          
        }
    }
          left++;
    }

}



    // leetcode 54
    
// class Solution {
// public:
//     vector<int> spiralOrder(vector<vector<int>>& matrix) {
//         vector<int>ans;
//         int top=0, bottom=matrix.size()-1, left=0, right=matrix[0].size()-1;
//         while(top<=bottom && left<=right){
//             for(int i=left;i<=right;i++){
//                 ans.push_back(matrix[top][i]);
            
//             }
//             top++;
//             for(int i=top;i<=bottom;i++){
//                 ans.push_back(matrix[i][right]);
            
//             }
//             right--;
//             if(top <= bottom) {
//             for(int i=right;i>=left;i--){
//                 ans.push_back(matrix[bottom][i]);
            
//             }
//             }
//             bottom--;
//              if(left <= right) {
//             for(int i=bottom;i>=top;i--){
//                 ans.push_back(matrix[i][left]);
            
//             }
//              }
//             left++;
//         }    
//         return ans;
//     }
    
// };