#include<iostream>
#include<climits>
using namespace std;
int main(){
    int num,rev=0;
    cout<<"put the num";
    cin>>num;
    while(num!=0){
        int ld=num%10;
        rev=rev*10+ld;
        num=num/10;
        if(rev<INT_MIN/10 || rev>INT_MAX/10){
            cout<<"overflow";
            return 0;
            // return 0; it signifies that we need to end the program
        }
        // rev*10+ld>INT_MAX=2^31-1
        // rev>INT_MAX/10
    }
    cout<<"reverse of the number is "<<rev;


}