#include<iostream>
#include<cmath> 
using namespace std;
// // Helper function to calculate power (avoids floating-point issues)
// int power(int base, int exp){
//     int result = 1;
//     for(int i = 0; i < exp; i++){
//         result *= base;
//     }
//     return result;
// }
int count(int num){
    int count = 0;
    int temp = num;
    while(temp != 0){
        
        count++;
        temp /= 10;
    }
    return count;
}



bool armstrong(int num){
    // Handle negative numbers
    if(num < 0) return false;
    
    // Handle zero separately
    if(num == 0) return true;
    
    int arm = 0;
    int digits = count(num);
    int onum = num;
    
    while(num != 0){
        int ld = num % 10;
        num /= 10;
        arm += pow(ld,digits);  
    }
    
    if(arm == onum)
        return true;
    else
        return false;
}

int main(){
    int num;
    cout << "Enter the number: ";
    cin >> num;
    
    if(armstrong(num))
        cout << "Armstrong number\n";
    else
        cout << "Not an Armstrong number\n";
    
    return 0;
}