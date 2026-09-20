        #include<iostream>
        #include<vector>
        #include <algorithm>
        using namespace std;
        int main(){
            vector<int>v;

            v.push_back(5);
            v.push_back(3);
            v.push_back(5);
            v.push_back(7);
            v.push_back(6);
            v.push_back(8);
            v.push_back(9);
            int r=3;
            r%=v.size();
            reverse(v.begin(),v.end());
            reverse(v.begin(),v.begin()+r);
            reverse(v.begin()+r,v.end());
            for(int a:v){
                cout<<a<<" ";
            }
        }