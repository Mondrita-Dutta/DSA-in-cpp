#include<iostream>
#include<vector>
using namespace std;

// Time: O(m + n)
// Space: O(1)


int main() {
    cout<<"put size of array: ";
    int n;
    cin >>n;
    vector<int> matrix(n);
    vector<int> count(n, 0);
    cout << "put 1 to " << matrix.size() << " nums: ";

    for(int i = 0; i < matrix.size(); i++) {
        cin >> matrix[i];
        count[matrix[i] - 1]++;
    }
    for(int i = 0; i < matrix.size(); i++) {
        if(count[i]==0){
            cout<<"missing number is "<<i+1<<endl;
        }
        else if(count[i]>1){
            cout<<"repeated number is "<<i+1<<endl;
        }
    }


}