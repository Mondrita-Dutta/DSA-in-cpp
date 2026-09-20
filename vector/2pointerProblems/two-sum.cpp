// this is for sorted array only. for unsorted array we can use hash map or brute force method

#include <iostream>
#include <vector>
using namespace std;


int main() {
    int n,target;
    
    
    cout << "Enter the length: ";
    cin >> n;
        vector<int> v(n);

    cout << "Enter elements: ";
    for (int i = 0; i < v.size(); i++) {  
        int p;
        cin >> v[i];
    }

    cout << "Enter the target sum: ";
    cin >> target;
    
    // for sorteed array only
// TC:o(n)  SC:o(1)

    int lptr = 0;
    int rptr = v.size() - 1;
    while (lptr < rptr) {
        int sum = v[lptr] + v[rptr];
        if (sum == target) {
            cout << "Pair found: (" << v[lptr] << ", " << v[rptr] << ")" << endl;
            lptr++;
            rptr--;
            // return 0;
        } else if (sum < target) {
            lptr++;
        } else {
            rptr--;
        }
    }

    
    return 0;
}

// leetcode: for sorted array only
// You are given a 1-indexed array of integers numbers that is already sorted in non-decreasing order.
// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         int lptr = 0;
//         int rptr = nums.size() - 1;
//         vector<int>twos;
//         while (lptr < rptr) {
//             int sum = nums[lptr] + nums[rptr];
//             if (sum == target) {
//                 twos.push_back(lptr+1);   //because the question is 1-indexed, so we add 1 to the indices
//                 twos.push_back(rptr+1);
//                 return twos;
//             } else if (sum < target) {
//                 lptr++;
//             } else {
//                 rptr--;
//             }
//         }
//         twos.push_back(0);
//         twos.push_back(0);
//         return twos;
//     }
// };