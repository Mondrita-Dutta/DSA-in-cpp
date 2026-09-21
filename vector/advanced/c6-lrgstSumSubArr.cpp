#include<iostream>
#include<vector>
using namespace std;
int main(){
  
    vector<int>v(4);
    cout<<"enter the elements of the vector"<<endl;
    for(int i=0;i<v.size();i++){
        cin>>v[i];
        
    }
    int lsum=v[0];

    for(int i=0;i<v.size();i++){
        for(int j=i;j<v.size();j++){
            int csum=0;
            for (int k = i; k <= j; k++) {
               
                csum+=v[k];
        //    we could have used the max function here but we are using if condition to find the largest sum of subarray
                if(csum>lsum){
                    lsum=csum;
                }
            }

        } 
        cout<<endl;
    }
    cout<<"lrgst sum is "<<lsum;

    

}    