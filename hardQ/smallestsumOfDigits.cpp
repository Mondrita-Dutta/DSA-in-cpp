#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"put the num = ";
    cin>>num;

    
    while(num>9){
        int ld;
        int sum=0;
        while(num!=0){
            ld=num%10;
            sum+=ld;
            num/=10;
        }
    
        num=sum;
    }
    
    cout<<num;
}    
