#include<iostream>
#include<cmath>
using namespace std;
void binary_search(int arr[],int n){
    
    // code----------------->
    int start=0,end=n-1,ans=arr[0];
    while(start<=end){
        int mid=(start+((end-start)/2));
        if(arr[mid]>=arr[0]){
            start=mid+1;
        }
        else {
            end=mid-1;
            ans=arr[mid];
        }
            
    }
    cout<<"the min element in the rotating array is "<<ans;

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
    
    binary_search(arr,n);
}

// leet code 
// class Solution {
// public:
//     int findMin(vector<int>& nums) {
//         int start=0,end=nums.size()-1,ans=nums[0];
//         while(start<=end){
//             int mid=(start+((end-start)/2));
//             if(nums[mid]>=nums[0]){
//                 start=mid+1;
//             }
//             else {
//                 end=mid-1;
//                 ans=nums[mid];
//             }
//         }    
//         return ans;
//     }
// };