#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

    vector<int> heightarr(7);
    vector<int> leftmax(7);
    vector<int> rightmax(7);
    vector<int> water(7);

    leftmax[0] = 0;
    rightmax[6] = 0;

    int minh;

                                                                              

    cout << "Enter the heights of buildings" << endl;

    for(int i = 0; i < heightarr.size(); i++){
        cin >> heightarr[i];
    }

    for(int i = 1; i < leftmax.size(); i++){
        leftmax[i] = max(leftmax[i-1], heightarr[i-1]);
    }

    for(int i = rightmax.size()-2; i >= 0; i--){
        rightmax[i] = max(rightmax[i+1], heightarr[i+1]);
    }

    for(int i = 0; i < heightarr.size(); i++){

        minh = min(leftmax[i], rightmax[i]);

        if(minh > heightarr[i]){
            water[i] = minh - heightarr[i];
        }

        cout << water[i] << " ";
    }
}

// leetcode class Solution {
// public:
//     int trap(vector<int>& height) {
//         vector<int> leftmax(height.size());
//         vector<int> rightmax(height.size());
//         vector<int> water(height.size());
//         int total_water=0;
//         leftmax[0] = 0;
//         rightmax[height.size()-1] = 0;

//         int minh;



//         for(int i = 1; i < leftmax.size(); i++){
//             leftmax[i] = max(leftmax[i-1], height[i-1]);
//         }

//         for(int i = rightmax.size()-2; i >= 0; i--){
//             rightmax[i] = max(rightmax[i+1], height[i+1]);
//         }

//         for(int i = 0; i < height.size(); i++){

//             minh = min(leftmax[i], rightmax[i]);

//             if(minh > height[i]){
//                 water[i] = minh - height[i];
//             }
//             total_water+=water[i];
//             // cout << water[i] << " ";
//         }
//         return total_water;
//     }
// };