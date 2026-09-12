#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"put the num = ";
    cin>>num;

    if(num<0){
        cout<<"-ve num cant be power of 2";
        return 0;
    }
    while(num!=1){
        
        if(num%2==1){
            cout<<"not a power of 2";
            return 0;
        }
        num=num/2;
        
    }
    cout<<"power of 2";
    return 0;
        
        


}