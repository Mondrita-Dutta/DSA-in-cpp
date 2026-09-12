#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[100],n;
    cout<<"enter num of elements you want to put :";
    cin>>n;
    cout<<"enter "<<n<<" arr elements :";

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int lrgst=INT_MIN;
    for (int i=0;i<n;i++){
        if(arr[i]>lrgst){
            lrgst=arr[i];
        }
    }
    // if 2nd laegest number does not exist then return -1 
    int sec_lrgst=-1;
    for (int i=0;i<n;i++){
        if(arr[i]!=lrgst){
            if(arr[i]>sec_lrgst){
            sec_lrgst=arr[i];
            }
        }
        
    }
    cout<<"largest is ="<<lrgst<<endl;
    cout<<"2nd largest is ="<<sec_lrgst<<endl;
}