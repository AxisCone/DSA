#include<iostream>
#include<climits>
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

    int max = arr[0];
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }

    int smax = INT_MIN;
    for(int i=0;i<n;i++){
        if(smax<arr[i] && arr[i]!=max){
            smax = arr[i];
        }
    }

    cout<<"Second Maximum Element in array: "<<smax;

}

