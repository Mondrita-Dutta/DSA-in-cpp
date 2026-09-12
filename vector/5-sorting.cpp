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

    // sorting increasing order
    sort(vec.begin(),vec.end());
    for(int i=0;i<vec.size();i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl;

    // sorting decreasing order
    // sort(vec.begin(),vec.end(),greater<int>());
    sort(vec.rbegin(),vec.rend());
    for(int i=0;i<vec.size();i++){
        cout<<vec[i]<<" ";
    }
cout<<endl;
  

   


}


