#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int>vec;
    vec.push_back(23);
    vec.push_back(50);
    vec.push_back(26);
    vec.push_back(28);
    vec.push_back(36);
    vec.push_back(18);

    // print 1st el
    cout<<vec[0]<<endl;
    cout<<vec.front()<<endl;
    // print last el
    cout<<vec[vec.size()-1]<<endl;
    cout<<vec.back()<<endl;
    // searching by idx
    cout<<"after at: the result is  at idx 3 is : ";
    cout<<vec.at(3);

}


