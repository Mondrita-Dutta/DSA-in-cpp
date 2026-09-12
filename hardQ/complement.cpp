#include<iostream>
using namespace std;
int main(){
    // finding complement of a number 
    int n;
    cout<<"put a num";
    cin>>n;
    // leet code style......
    // if(n == 0)
    //     return 1;

    int ans = 0,mul = 1;
    if(n == 0){
        ans = 1;
        cout<<"the complement is : "<<ans;
        return 0;
    }
        


    while(n != 0){
    // while(n ){
        int rem = n % 2;
        n = n / 2;
        int con = rem ^ 1;
        ans = ans + con * mul;
        mul *= 2;
    }
    

    cout<<"the complement is : "<<ans;
}
