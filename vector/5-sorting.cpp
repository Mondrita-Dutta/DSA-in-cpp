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

// iterator
// v.begin() and v.end() return iterators
// vector<int>::iterator i = v.begin();
// *i means:"give me the value at the location where this iterator is pointing."
    vector<int>v(5);
    cout<<"enter 5 elements in vector :";
    for(auto  i=v.begin();i!=v.end();i++){
        cin>>*i;    //it means dereferencing the iterator to get the value it points to
    }
    cout<<"the elements in vector are :";
    for(auto  i=v.begin();i!=v.end();i++){
        cout<<*i<<" ";    //it means dereferencing the iterator to get the value it points to
    }

//     // sorting increasing order
// 
//     sort(vec.begin(),vec.end());
//     for(int i=0;i<vec.size();i++){
//         cout<<vec[i]<<" ";
//     }
//     cout<<endl;


//     // sorting decreasing order
// greater<int>   is the type of the comparison object.
// 
//     // sort(vec.begin(),vec.end(),greater<int>());     creates an object of that type and passes it to sort()
//     sort(vec.rbegin(),vec.rend());
//     for(int i=0;i<vec.size();i++){
//         cout<<vec[i]<<" ";
//     }
// cout<<endl;
  

   



    return 0;
}


