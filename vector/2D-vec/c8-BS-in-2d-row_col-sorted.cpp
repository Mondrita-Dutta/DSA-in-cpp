#include<iostream>
#include<vector>
using namespace std;

// Time: O(m + n)
// Space: O(1)


int main() {
    vector<vector<int>> matrix(5, vector<int>(5));

    cout << "put " << matrix.size() * matrix[0].size() << " nums: ";

    for(int i = 0; i < matrix.size(); i++) {
        for(int j = 0; j < matrix[0].size(); j++) {
            cin >> matrix[i][j];
        }
    }

    int target = 25;
    int topi=0,rightj=matrix[0].size()-1;
    while(topi<=matrix.size()-1 && rightj>=0){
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