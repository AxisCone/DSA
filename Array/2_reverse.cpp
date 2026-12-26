// Finding reverse elements in array
// Time Complexity : O(n)
// Space Complexity : O(n)
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n.o of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Elements in array are: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int brr[n];
    
    cout<<"Elements in reverse order: ";
    for(int i=0;i<n;i++){
        brr[i] = arr[(n-1)-i];
    }

    for(int i=0;i<n;i++){
        cout<<brr[i]<<" ";
    }



}