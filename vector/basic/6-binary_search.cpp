#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<int>vec;
   
    vec.push_back(23);
    vec.push_back(50);
    vec.push_back(26);
    vec.push_back(28);
    vec.push_back(36);
    vec.push_back(18);

cout<<endl;
    // binary search 1 el
    cout<<"after binary_search 23: the result is  ";
    cout<<binary_search(vec.begin(),vec.end(),23)<<endl;
cout<<"after binary_search 29: the result is  ";
    cout<<binary_search(vec.begin(),vec.end(),29)<<endl;
// 1 → true
// 0 → false

//    the idxb of an el(28) in vector
cout<<"after find: the result is ,idx of 28 is : ";
    cout<<find(vec.begin(),vec.end(),28)-vec.begin()<<endl;


}


