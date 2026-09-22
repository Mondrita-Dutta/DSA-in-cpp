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