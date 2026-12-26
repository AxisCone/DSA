// Finding reverse elements in array
// Time Complexity : O(n)
// Space Complexity : O(1)
#include<iostream>
// #include<algorithm>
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

    int start = 0,end=n-1;

    while (start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }

    cout<<"Reverse order: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    


}