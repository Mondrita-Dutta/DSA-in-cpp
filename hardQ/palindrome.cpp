#include<iostream>
#include<climits>
using namespace std;
int main(){
    int num;
    
    cout<<"put the num = ";
    cin>>num;
    int onum=num;

    if(num<0){
        cout<<"not a palindrome"<<endl;
        return 0;
    }
    // -45654 is not a palindrome because its reverse is 45654-, but 45654 is a palindrome
    int rev=0;
    while(num!=0){
        int ld=num%10;
        if (rev>INT_MAX/10){
            cout<<"overflow_error"<<endl;
            return 0;
        }
        rev=rev*10+ld;
        num=num/10;

    }
    cout<<"reverse of the number is "<<rev<<endl;
    if(rev==onum)
        cout<<"palindrome\n";
    else
        cout<<"not a palindrome\n";
}