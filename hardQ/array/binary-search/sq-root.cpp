#include<iostream>
#include<cmath>
using namespace std;
void binary_search(int arr[],int find){
    
    // code----------------->
    int start=0,end=find-1,ans=-1;
    while(start<=end){
        int mid=(start+((end-start)/2));
        if(mid*mid==find){
            ans=mid;
            return ;
        }
        else if(mid*mid<find){
            start=mid+1;
            ans=mid;

        }
        else if(mid*mid>find){
            end=mid-1;
        }
        

    }
   
    cout<<"square root is "<<ans;
    
    
    

}
int main(){
    int find,n;
    cout<<"put the num you wanna find:";
    cin>>find;

    
    int arr[find];

    
    
    binary_search(arr,find);
}