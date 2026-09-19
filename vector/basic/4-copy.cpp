#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int>vec;
    cout<<"size"<<vec.size()<<endl;
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(23);
    cout<<"size"<<vec.size()<<endl;
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(50);
    cout<<"size"<<vec.size()<<endl;
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(26);
    cout<<"size"<<vec.size()<<endl;
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(28);
    cout<<"size"<<vec.size()<<endl;
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(36);
    cout<<"size"<<vec.size()<<endl;
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(18);
    cout<<"size"<<vec.size()<<endl;
    cout<<"capacity"<<vec.capacity()<<endl;

    // copy a vector into another vector
    vector<int>vec1;
    vec1=vec;
    cout<<"size of old vector "<<vec.size()<<endl;
    cout<<"capacity of old vector "<<vec.size()<<endl;
    // why is after copying into another vector ita capacity changes to ita size ?
    cout<<"size of new vector "<<vec1.size()<<endl;
    cout<<"capacity of new vector "<<vec1.size()<<endl;


}


