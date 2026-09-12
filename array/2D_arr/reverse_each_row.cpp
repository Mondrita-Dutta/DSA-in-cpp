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
    for(int i=0;i<r;i++){
        int start=0,end=c-1;
        while(start<end){
        
            swap(arr[i][start],arr[i][end]);
            start++;
            end--;
    
        };
    };
    cout<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<arr[i][j];
        }
        cout<<endl;
    };

}