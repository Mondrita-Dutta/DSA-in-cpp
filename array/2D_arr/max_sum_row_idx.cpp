#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    int r,c;
    cout<<"no of rows :";
    cin>>r;
    cout<<"no of cols :";
    cin>>c;
    int arr[r][c];
    cout<<"put "<<r*c<<"elements";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    };
    int maxi=INT_MIN,max_row;
    for(int i=0;i<r;i++){
        int sum=0;
        for(int j=0;j<c;j++){
            sum+=arr[i][j];
        }

        if(sum>maxi){
            maxi=sum;
            max_row=i;
        }
      
    };
    cout<<"max sum found at row-idx "<<max_row<<" that is "<<maxi;



}