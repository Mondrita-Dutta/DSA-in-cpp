#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter num of elements you want to put :";
    cin>>n;
    cout<<"enter "<<n-1<<"numbers from 1st "<<n<<"natural numbers";
    int arr[n-1];

    for(int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    int sum=0,total_sum=n*(n+1)/2;
    for(int i=0;i<n-1;i++){
        sum+=arr[i];
    }
    cout<<"the missing num is"<<total_sum-sum;


}