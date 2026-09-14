#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"put the num = ";
    cin>>num;
    int ans=0;

    // while(num>=5){
    //     num/=5;
    //     ans+=num;
    
    // }

    if(num>=5){
        num/=5;
        ans=num;
        
    }
    cout<<ans<<" trailing 0's";
}