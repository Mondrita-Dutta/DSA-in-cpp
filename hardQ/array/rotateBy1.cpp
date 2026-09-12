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
    int temp=arr[n-1];
    for(int i=n-2;i>=0;i--){
        arr[i+1]=arr[i];

    }
    arr[0]=temp;
    cout<<"after rotating:";
    for(int j=0;j<n;j++){
        cout<<arr[j];
    }


}