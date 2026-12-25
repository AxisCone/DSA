#include<iostream>
using namespace std;

// Using two parameters

// void fun(int x,int n){

//     if(x>n){
//         return;
//     }

//             cout<<x<<endl;
            
//     return fun(x+1,n);

// }


void fun(int n){

    if(n==1){
        cout<<n<<" ";
        return;
    }
    
    fun(n-1);
    cout<<n<<" ";

}



int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    fun(n);

}