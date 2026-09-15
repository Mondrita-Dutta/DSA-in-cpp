#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int find,first=-1,last=-1;

    int arr[10];
    cout<<"enter "<<10<<" arr elements in increasing manner :";
     

    for(int i=0;i<10;i++){
        cin>>arr[i];
    }
    
    cout<<"put the num you wanna find:";
    cin>>find;
    // code----------------->
    int start=0,end=10-1;
    // to find first occurance
    while(start<=end){
        int mid=(start+((end-start)/2));
        if(arr[mid]==find){
            first=mid;
            end=mid-1;           
        }
        else if(arr[mid]<find){
            start=mid+1;
        }
        else if(arr[mid]>find){
            end=mid-1;
        }
    }
    // to find last occurance
    start=0;
    end=10-1;
    while(start<=end){
        int mid=(start+((end-start)/2));
        if(arr[mid]==find){
            last=mid;
            start=mid+1;
        }
        else if(arr[mid]<find){
            start=mid+1;
        }
        else if(arr[mid]>find){
            end=mid-1;
        }
    }
    cout<<"First occurrence at index "<<first<<endl;
    cout<<"Last occurrence at index "<<last<<endl;

    return 0;
}