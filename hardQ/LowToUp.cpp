#include<iostream>
using namespace std;
char lowToUp(char ch){
    ch=ch-('a'-'A');
    // char ans=ch-32;
    // ('a'-'A')=32 difference between the ascii value of a and A is 32
    return ch;
}
int main(){
    char ch;
    cout<<"put the char = ";
    cin>>ch;
    cout<<lowToUp(ch);
}
