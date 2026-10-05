#include<iostream>
using namespace std;

int main(){
    string num1="26583", num2="698", ans;

    int ptr1=num1.length()-1;
    int ptr2=num2.length()-1;

    int carry=0, sum=0;

    while(ptr1>=0 && ptr2>=0){
        sum=num1[ptr1]-'0' + num2[ptr2]-'0' + carry;

        carry=sum/10;

        ans=char('0' + sum%10) + ans;

        ptr1--;
        ptr2--;
    }

    while(ptr1>=0){
        sum=num1[ptr1]-'0' + carry;

        carry=sum/10;

        ans=char('0' + sum%10) + ans;

        ptr1--;
    }

    while(ptr2>=0){
        sum=num2[ptr2]-'0' + carry;

        carry=sum/10;

        ans=char('0' + sum%10) + ans;

        ptr2--;
    }

    if(carry){
        ans=char('0' + carry) + ans;
    }

    cout<<ans;
}