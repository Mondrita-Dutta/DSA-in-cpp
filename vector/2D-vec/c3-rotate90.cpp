#include<iostream>
#include<vector>
using namespace std;
// old way of doing it
// int main(){
//     vector<vector<int>>matrix(3,vector<int>(3));
//     vector<vector<int>>matrix(3,vector<int>(3));
//     cout<<"put 9 nums";
//     int i,j;
//     for(i=0;i<3;i++){
//         for(j=0;j<3;j++){
//             cin>>matrix[i][j];
//         }
//     }
//     for(i=0;i<matrix.size();i++){
//         for(j=0;j<matrix[i].size();j++){
//             matrix[j][matrix[i].size()-1-i]=matrix[i][j];
//         }
//     }
//     for(i=0;i<matrix.size();i++){
//         for(j=0;j<matrix[i].size();j++){
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }

// }


int main(){
    vector<vector<int>>matrix(3,vector<int>(3));
//    without using any extra space
    cout<<"put 9 nums";
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            cin>>matrix[i][j];
        }
    }
    for(i=0;i<matrix.size();i++){
        for(j=i+1;j<matrix[i].size();j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    for(i=0;i<matrix.size();i++){
        int start=0,end=matrix[i].size()-1;
        while(start<end){
            swap(matrix[i][start],matrix[i][end]);
            start++;
            end--;
        }
    }
        for(i=0;i<matrix.size();i++){
            for(j=0;j<matrix[i].size();j++){
                cout<<matrix[i][j]<<" ";
            }
    }

}