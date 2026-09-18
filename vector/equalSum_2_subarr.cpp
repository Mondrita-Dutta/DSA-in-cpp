#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v={4,5,2,3,4};
    
    for(int i=0;i<5-1;i++){
        int fpart=0,lpart=0;
        for(int j=0;j<=i;j++){    
            fpart+=v[j];
        }
        for(int k=i+1;k<5;k++){
            lpart+=v[k];
        }
        if(fpart==lpart){
            cout<<"found";
            return 0;
        }
    }
    
    cout<<"not found"<<endl;  // Output if no partition exists
    return 0;
}

   

