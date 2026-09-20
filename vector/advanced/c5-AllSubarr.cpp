#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>v(8);
    cout<<"enter the elements of the vector"<<endl;
    
    for(int i=0;i<v.size();i++){
        cin>>v[i];
        
    }
    cout<<"sub arr are "<<endl;
    for(int i=0;i<v.size();i++){
        for(int j=i;j<v.size();j++){
            for (int k = i; k <= j; k++) {cout<<v[k]<<" ";}
            cout<<" ,";
        }
        cout<<endl;
    }


    

}    