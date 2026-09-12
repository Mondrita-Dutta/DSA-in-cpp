 #include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n,trgt_sum,count=0;
    cout<<"enter num of elements you want to put :";
    cin>>n;
    int left=0,right=n-1;
    cout<<"enter "<<n<<" arr elements :";
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"enter target sum :";
    cin>>trgt_sum;
// time complexity is O(n). this method can be used for only increasing(or decreasing)  array
    while(left<right){
        if(arr[left]+arr[right]==trgt_sum){
            count++;
            left++;
            right--;
        }
        else if(arr[left]+arr[right]<trgt_sum){
            left++;
        }
        else if(arr[left]+arr[right]>trgt_sum){
            right--;
        }
    }
    cout<<"the target sum has appeared "<<count<<" times";
}