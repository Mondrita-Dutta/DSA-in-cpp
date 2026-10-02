#include<iostream>
using namespace std;
int main(){
    string s,t;
    cout<<"Enter a string: ";
    cin>>s;
    cout<<"The string is: "<<s<<" of size: "<<s.size()<<endl;
    cout<<"Enter another string: ";
    cin>>t;
    cout<<"The second string is: "<<t<<" of size: "<<t.size()<<endl;

    // concatination of two strings is done using + operator
    cout<<"The concatenated string is: "<<s+" "+t<<endl;

    // to add a character to the end of a string we use push_back() function and to remove the last character we use pop_back() function
    s.push_back('u');
    cout<<"The string after push_back is: "<<s<<endl;
    s.pop_back();
    cout<<"The string after pop_back is: "<<s<<endl;
    
    // to append a word or string to another string we use append() function
    s.append("good");
    cout<<"The string after append is: "<<s<<endl;

    // Escape characters are used to represent special characters in a string. For example, \n is used to represent a new line, \t is used to represent a tab, and \\ is used to represent a backslash.
    string str="this is a \"quotation\" sentance";
    cout<<"The string with escape characters is: "<<str<<endl;
    
    // how tto print slash in a string
    string str2="this is a backslash \\ sentance";
    cout<<"The string with backslash is: "<<str2<<endl;
    return 0;
}