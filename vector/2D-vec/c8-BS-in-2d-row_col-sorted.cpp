#include<iostream>
#include<vector>
using namespace std;

int main() {
    vector<vector<int>> matrix(5, vector<int>(5));
        int rows = matrix.size();
        int cols = matrix[0].size();
    cout << "put " << rows * cols << " nums: ";

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    int target = 25;
    int topi=0,rightj=matrix[0].size()-1;
    while(topi<=rows-1 && rightj>=0){
        if(matrix[topi][rightj]==target){
            cout<<"found at index "<<topi<<","<<rightj;
            return 0;
        }
        else if(matrix[topi][rightj]>target){
            rightj--;
        }
        else{
            topi++;
        }
    }
    cout << "not found";
    return 0;
}