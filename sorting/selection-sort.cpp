 #include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"enter num of elements you want to put :";
    cin>>n;
    cout<<"enter "<<n<<" arr elements :";
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // code----------------->
    for(int i=0;i<n-1;i++){
        int minel_idx=i;
        for(int j=i+1;j<n;j++){
            
            if(arr[minel_idx]>arr[j]){
                minel_idx=j;
            }
        }
        swap(arr[i],arr[minel_idx]);
    }
    cout<<"after selection sorting ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}