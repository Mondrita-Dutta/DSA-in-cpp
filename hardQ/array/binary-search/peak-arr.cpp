#include<iostream>
#include<cmath>
using namespace std;
void binary_search(int arr[],int n,int find){
   
    // code----------------->
    int start=0,end=n-1;
    while(start<=end){
        // ****************************************
        int mid=(end+((start-end)/2));
    // ***************************************
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
            cout<<"peak element is "<<arr[mid]<<" at idx "<<mid;
            return ;
        }
        else if(arr[mid]<arr[mid-1]){
            end=mid-1;
        }
        else if(arr[mid]<arr[mid+1]){
            start=mid+1;
        }
        

    }
    

}
int main(){
    int n,find;
    cout<<"enter num of elements you want to put :";
    cin>>n;
    cout<<"enter "<<n<<" arr elements :";
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    binary_search(arr,n,find);
}