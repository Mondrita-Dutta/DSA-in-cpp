#include<iostream>
using namespace std;

int main(){
    int num=13,i=0,ans=0;
    int rem;
    int power=1;

    while(num>0){
        rem=num%2;
        num=num/2;
        ans=ans+rem*power;
        power=power*10;

     
    }
    cout << "Binary equivalent: " << ans << endl;
    return 0;
}