#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int>v(6);

    for(int i=0;i<6;i++){
        cin>>v[i];
    }

//   for loop..................
    // for(int i=0;i<6;i++){
    //     cout<<v[i]<<" ";
    // }

// for each loop...............
    // for(int vector:v){
    //     cout<<vector<<" ";
    // }

        // for(auto vector:v){
    //     cout<<vector<<" ";
    // }

// while loop...............
    int i=0;
    while(i<v.size()){
        cout<<v[i++]<<" ";
        
    }
    

}    