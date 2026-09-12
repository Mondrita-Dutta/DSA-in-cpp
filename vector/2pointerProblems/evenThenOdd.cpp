#include <iostream>
#include <vector>
using namespace std;

void sortBinary(vector<int>& v) {
    int lptr = 0;
    int rptr = v.size() - 1;
    
    while (lptr < rptr) {
        if (v[lptr]%2==1 && v[rptr]%2==0) {
            // Swap the elements
            swap(v[lptr], v[rptr]);
            lptr++;
            rptr--;
        }
        else if (v[lptr]%2==0) {
            lptr++;
        }
        else if (v[rptr]%2==1) {
            rptr--;
        }
    }
}

int main() {
    int n;
    vector<int> v;
    
    cout << "Enter the length: ";
    cin >> n;
    
    cout << "Enter elements: ";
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