 #include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n,trgt_sum,count=0;
    cout<<"enter num of elements you want to put :";
    cin>>n;
    cout<<"enter "<<n<<" arr elements :";
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"enter target sum :";
    cin>>trgt_sum;
// time complexity is O(n**2). this method can be used for any array like decreasing ,increasing or any random array
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==trgt_sum){
                count++;
            }
        }
    }
    cout<<"the target sum has appeared "<<count<<" times";
}