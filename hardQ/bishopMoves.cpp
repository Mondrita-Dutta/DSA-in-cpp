#include<iostream>
using namespace std;
int main(){
    int x,y,total_moves=0;
    cout<<"put the coordinate position of bishop from (8,8) boxes in Chess= ";
    cin>>x;
    cin>>y;
    // min(x,y) is a built in function which gives the minimum value between x or y 
    total_moves+=min(x-1,y-1);
    total_moves+=min(8-x,y-1);
    total_moves+=min(x-1,8-y);
    total_moves+=min(8-x,8-y);
    cout<<"total moves of bishop can be up to "<<total_moves;
    
     
}