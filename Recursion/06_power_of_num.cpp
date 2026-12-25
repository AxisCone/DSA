#include<iostream>
using namespace std;

int power(int base,int exponent){

    if(exponent==0){
        return 1;
    }

    if(exponent==1){
        return base;
    }

    return base * power(base,exponent-1);

}

int main(){

     int b, n;
    
    cout << "Enter the base: ";
    cin >> b;
    
    cout << "Enter the power: ";
    cin >> n;

    // Call the function with both variables
    int result = power(b, n);
    
    cout << b << " raised to the power of " << n << " is: " << result << endl;

    return 0;


}