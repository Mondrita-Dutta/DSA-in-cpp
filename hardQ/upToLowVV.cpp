#include <iostream>
#include <string>
using namespace std;

int main() {
    // string name = "Mondrita";
    string name;
    cout << "Enter your name: ";
    // cin >> name reads input only until the first whitespace (space, tab, newline).
    // cin >> name;
    getline(cin, name);
// toupper() and tolower() are standard C/C++ library functions,
    for(int i=0;i<name.length();i++){
        if(islower(name[i])){
            name[i]=toupper(name[i]);
        }
    }
   
    cout << name << endl;

}