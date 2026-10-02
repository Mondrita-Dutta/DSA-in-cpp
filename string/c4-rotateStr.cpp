#include<iostream>
using namespace std;

void clkRotate(string &s){
    int temp=s[s.size()-1];
    for(int i=s.size()-2;i>=0;i--){
        s[i+1]=s[i] ;
        
    }
    s[0]=temp;
}
void anticlkRotate(string &s){
    int temp=s[0];
    for(int i=1;i<s.size();i++){
        s[i-1]=s[i] ;
        
    }
    s[s.size()-1]=temp;
}

int main(){
    string s="amazon",s2="azonam";
    int cwrotate=0, anticwrotate=0;
    if(s.size()!=s2.size()){
        cout<<"s2 is not a rotated version of s"<<endl;
        return 0;
    }
    string clkwise=s,anticlkwise=s;
    // max string canbe rotated s.size() times to get the original string
    while(cwrotate<s.size()){
        clkRotate(clkwise);
        cwrotate++;
        if(clkwise==s2){
            cout<<"s2 is"<<cwrotate<<"times rotated version of s in clockwise direction"<<endl;
            // return 0;
        }

    }
    while(anticwrotate<s.size()){
        anticlkRotate(anticlkwise);
        anticwrotate++;
        if(anticlkwise==s2){
            cout<<"s2 is"<<anticwrotate<<"times rotated version of s in anticlockwise direction"<<endl;
            return 0;
        }

    }


    cout<<"s2 is not a rotated version of s"<<endl;
    return 0;

}


// leetcode: 796. Rotate String
// class Solution {
// public:
//     void clkRotate(string &s){
//     int temp=s[s.size()-1];
//     for(int i=s.size()-2;i>=0;i--){
//         s[i+1]=s[i] ;
        
//     }
//     s[0]=temp;
//     }

//     bool rotateString(string s, string goal) {
//         int cwrotate=0;
//         if(s.size()!=goal.size()){
//         return false;
//         }
//         string clkwise=s,anticlkwise=s;
//         while(cwrotate<s.size()){
//             clkRotate(clkwise);
//             cwrotate++;
//             if(clkwise==goal){
                
//                 return true;
//             }

//         }
    

        
    
//         return false;

//     }
// };