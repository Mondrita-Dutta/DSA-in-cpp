#include<iostream>
using namespace std;

int main(){
    int num=1101,i=0,ans=0;
    int ld;
    int mul=1;

    while(num>0){
        ld=num%10;
        ans=ans+ld*mul;
        mul=mul*2;
        num=num/10;
    }
    cout << "binary equivalent: " << ans << endl;
    return 0;
}

