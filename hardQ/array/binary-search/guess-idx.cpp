#include<iostream>
#include<cmath>
using namespace std;
void binary_search(int arr[],int n,int find){
    cout<<"put the num you wanna find:";
    cin>>find;
    // code----------------->
    int start=0,end=n-1,index;
    while(start<=end){
        int mid=(start+((end-start)/2));
        if(arr[mid]==find){
            index=mid;
            cout<<"found at idx "<<mid<<endl<<"& position "<<mid+1;
            return ;
        }
        else if(arr[mid]<find){
            start=mid+1;
            

        }
        else if(arr[mid]>find){
            end=mid-1;
            index=mid;
        }
    }
    cout<<"the num not fount but can be placed at idx"<<index;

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