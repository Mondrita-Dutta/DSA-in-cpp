#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int>v(6);

    for(int i=0;i<6;i++){
        cin>>v[i];
    }

    int x,occur=-1;
    cout<<"put a num you wrote:";
    cin>>x;

    
// 1st to last..............
    // for(int j=0;j<v.size();j++){
    //    if(v[j]==x){
    //    occur=j+1;
    //    }
    // }

//  last to 1st..............
    for(int j=v.size()-1;j>=0;j--){
       if(v[j]==x){
       occur=j+1;
       break;
       }
    }
    cout<<"last occurance found at position no :"<<occur;
}    