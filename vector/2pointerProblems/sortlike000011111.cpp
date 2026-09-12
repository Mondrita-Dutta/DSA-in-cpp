#include <iostream>
#include <vector>
using namespace std;

void sortBinary(vector<int>& v) {
    // with 2 pointer
    // int lptr = 0;
    // int rptr = v.size() - 1;
    
    // while (lptr < rptr) {
    //     if (v[lptr] == 1 && v[rptr] == 0) {
    //         // Swap the elements
    //         swap(v[lptr], v[rptr]);
    //         lptr++;
    //         rptr--;
    //     }
    //     else if (v[lptr] == 0) {
    //         lptr++;
    //     }
    //     else if (v[rptr] == 1) {
    //         rptr--;
    //     }
    // }

    // normally by counting 0 & 1
    int count0=0,count1=0;
    for(int i=0;i<v.size();i++){
        if(v[i]==0) count0++;
        else count1++;

    }
    for(int k=0;k<count0;k++){
        v[k]=0;
    }
    for(int j=count0;j<v.size();j++){
        v[j]=1;
    }

}

int main() {
    int n;
    vector<int> v;
    
    cout << "Enter the length: ";
    cin >> n;
    
    cout << "Enter elements (0s and 1s): ";
    for (int i = 0; i < n; i++) {  
        int p;
        cin >> p;
        v.push_back(p);
    }
    
    cout << "Original array: ";
    for (int a : v) {
        cout << a << " ";
    }
    cout << endl;
    
    sortBinary(v);
    
    cout << "Sorted array: ";
    for (int a : v) {
        cout << a << " ";
    }
    cout << endl;
    
    return 0;
}