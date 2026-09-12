#include<iostream>
using namespace std;
int prime(int n){
    if(n<2) return 0;
    for(int i=2;i<=n/2;i++){
        if(n%i==0) return 0;

    }
    return 1;
    
}
// void prime(int n){
//     if(n<2) {
//         cout<<"not prime";
//         return ;
//         // return means exit from the function
//     }
    
//     for(int i=2;i<=n/2;i++){
//         if(n%i==0) {
//             cout<<"not prime";
//             return ;
//         }
//     }
//     cout<<"prime";
    
    
// }

int main(){
    int num;
    cout<<"put the num = ";
    cin>>num;
    if(prime) cout<<"not prime\n";
    else cout<<" prime\n";
    
    // prime(num);

}