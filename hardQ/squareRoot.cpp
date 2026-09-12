#include<iostream>
#include<climits>
using namespace std;
int main(){
    long long num, r=1;
    // int num;
    cout<<"put the num = ";
    cin>>num;
    if (num <= 0) {
    cout << "Square root is not defined for negative numbers." << endl;
    return 1;  
    }
    
        
    while(r*r<=num){
        r++;
        // if(r*r>INT_MAX){
        //     cout<<"overflow";
        //     return 0;
        // }
    }
    
    cout<<r-1;
}