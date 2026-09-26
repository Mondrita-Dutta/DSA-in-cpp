#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<vector<int>>matrix(4,vector<int>(4));
//    without using any extra space
    cout<<"put 16 nums";
    int i,j;
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            cin>>matrix[i][j];
        }
    }
    int target=25,foundRow=-1;
    for(int i=0;i<matrix.size();i++){
        int start=0,end=matrix[i].size()-1;
        if(matrix[i][start]<=target && target<=matrix[i][end]){
            foundRow=i;
            break;
        }
    }
    if(foundRow==-1){
        cout<<"not found";
        return 0;
    }
    else{
        int start=0,end=matrix[foundRow].size()-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(matrix[foundRow][mid]==target){
                cout<<"found at index "<<foundRow<<","<<mid;
                return 0;
            }
            else if(matrix[foundRow][mid]>target){
            end=mid-1;

            }
            else{
                start=mid+1;
            }
        }
        cout<<"not found";
    }
}

// leetode
// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& matrix, int target) {

//         int foundRow = -1;

//         // Find the possible row
//         for(int i = 0; i < matrix.size(); i++) {

//             int start = 0;
//             int end = matrix[i].size() - 1;

//             if(matrix[i][start] <= target &&
//                target <= matrix[i][end]) {

//                 foundRow = i;
//                 break;
//             }
//         }

//         if(foundRow == -1) {
//             return false;
//         }

//         // Binary search in that row
//         int start = 0;
//         int end = matrix[foundRow].size() - 1;

//         while(start <= end) {

//             int mid = start + (end - start) / 2;

//             if(matrix[foundRow][mid] == target) {
//                 return true;
//             }
//             else if(matrix[foundRow][mid] > target) {
//                 end = mid - 1;
//             }
//             else {
//                 start = mid + 1;
//             }
//         }

//         return false;
//     }
// };