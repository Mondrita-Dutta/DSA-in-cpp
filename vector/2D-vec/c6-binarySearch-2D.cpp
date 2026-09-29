#include<iostream>
#include<vector>
using namespace std;

int main() {
    vector<vector<int>> matrix(4, vector<int>(4));

    cout << "put 16 nums: ";

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            cin >> matrix[i][j];
        }
    }

    int target = 25;
    bool found = false;
// Row search: O(m)
// Binary search: O(log n)
// Total: O(m + log n)
    for(int i = 0; i < matrix.size(); i++) {

        int start = 0;
        int end = matrix[i].size() - 1;

        if(matrix[i][start] <= target && target <= matrix[i][end]) {

            while(start <= end) {

                int mid = start + (end - start) / 2;

                if(matrix[i][mid] == target) {
                    cout << "found at index " << i << "," << mid;
                    found = true;
                    return 0;
                }
                else if(matrix[i][mid] > target) {
                    end = mid - 1;
                }
                else {
                    start = mid + 1;
                }
            }
        }
    }

    if(!found) {
        cout << "not found";
    }

    return 0;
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
// If there are m rows and n columns:

// Finding the row → O(m)
// Binary searching inside that row → O(log n)
// Total → O(m + log n)

// The problem expects you to solve the entire matrix using O(log(m × n)).