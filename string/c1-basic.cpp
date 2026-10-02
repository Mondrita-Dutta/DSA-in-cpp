#include<iostream>
using namespace std;
int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;
    cout<<"The string is: "<<s<<endl;
    // but it doesn't work for string with spaces,tabs and enter , so we use getline() function
    
    string line;
    cout<<"Enter a string: ";
    getline(cin, line);
    cout<<"The string is: "<<line<<endl;
    return 0;
}