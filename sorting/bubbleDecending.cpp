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
        // lets assume its already sorted
        bool flag=true;
        // flag will again be ture in the next pass
        for(int j=0;j<n-1-i;j++){
            // for decreasing w just need to change the sign into lessthan
            
            if(arr[j]<arr[j+1]){
                swap(arr[j],arr[j+1]);
                flag=false;
                // flagg will be false if the condition satisfies
            }
        }
        if(flag==true) break;
    }
    cout<<"after bubble sorting ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}