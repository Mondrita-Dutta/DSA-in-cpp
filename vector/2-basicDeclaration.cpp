#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int>v = {1,2,3,4,5};
    cout<<"size: "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;
    v.push_back(6);
    cout<<"size: "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;
    v.pop_back();
    cout<<"size: "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;
// erase a particular el: pop 2 from vector v
// v.erase(v.begin()+idx of the el);
    v.erase(v.begin()+1);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<"size: "<<v.size()<<endl;
// insert a particular el: push 2 from vector v
    v.insert(v.begin()+1,2);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<"size: "<<v.size()<<endl;
// changing an el like array
    v[2]=78;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<"size: "<<v.size()<<endl;
// remove all el
    v.clear();
    cout<<"size: "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;
}


