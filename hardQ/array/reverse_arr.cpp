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
    int start=0,end=(sizeof(arr)/sizeof(arr[0]))-1;
    for(int i=0;i<sizeof(arr);i++){
        while(start<end){
            swap(arr[start],arr[end]);
            start++;
            end--;
        }
    }
    cout<<"reversed array is :";
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
}