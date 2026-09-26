#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<vector<int>>mat(3,vector<int>(3));
//    without using any extra space
    cout<<"put 9 nums";
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            cin>>mat[i][j];
        }
    }
    
    for(i=0;i<mat.size();i++){
        int start=0,end=mat[i].size()-1;
        while(start<end){

            swap(mat[start][i],mat[end][i]);
            start++,end--;
        }

    }
    for(i=0;i<mat.size();i++){
        int start=0,end=mat[i].size()-1;
        while(start<end){
            swap(mat[i][start],mat[i][end]);
            start++;
            end--;
        }
    }
        for(i=0;i<mat.size();i++){
            for(j=0;j<mat[i].size();j++){
                cout<<mat[i][j]<<" ";
            }
    }

}