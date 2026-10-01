#include<iostream>
#include<vector>
using namespace std;

int main() {
    vector<vector<int>> matrix(4, vector<int>(4));
        int rows = matrix.size();
        int cols = matrix[0].size();
    cout << "put " << rows * cols << " nums: ";

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    int target = 25;
    int start=0,end=rows*cols-1;
    while(start<=end){                              
        int mid=start+(end-start)/2;
        int row_idx=mid/cols;
        int col_idx=mid%cols;
        if(matrix[row_idx][col_idx]==target){
            cout<<"found at index "<<row_idx<<","<<col_idx;
            return 0;
        }
        else if(matrix[row_idx][col_idx]>target){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    cout << "not found";
    return 0;
}