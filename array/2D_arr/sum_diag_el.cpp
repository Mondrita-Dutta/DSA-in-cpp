#include<iostream>
using namespace std;
int main(){
    int r;
    cout<<"no of rows :";
    cin>>r;
   
    int arr[r][r];
    cout<<"put "<<r*r<<"elements";
    for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
            cin>>arr[i][j];
        }
    };
    int i=0,fdiag_sum=0,sdiag_sum=0;
    while(i<r){
        fdiag_sum+=arr[i][i];
        i++;
    }
    int j=0,k=r-1;
    while(j<r && k>=0){
        sdiag_sum+=arr[j][k];
        j++;
        k--;

    }
    cout<<"principal dig sum :"<<fdiag_sum<<endl;
    cout<<"2nd dig sum :"<<sdiag_sum<<endl;






}