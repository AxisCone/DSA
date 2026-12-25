#include<iostream>
#include<climits>
using namespace std;

int main(){

    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements in array: ";

    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
 
    int min = INT_MAX;
    int min_index = 0;

    for(int i=0; i<n; i++){
        if(min > arr[i]){
            min = arr[i];
            min_index=i;
        }
    }

    cout << "Smallest element in array: " <<min<<endl;

    int max=INT_MIN;
    int max_index = 0;

    for(int i=0; i<n; i++){
        if(max < arr[i]){
            max = arr[i];
           max_index = i;
        }
    }

    cout << "Smallest element in array: " <<max<<endl;



    for(int i=min_index;i<n-1;i++){
        arr[i] = arr[i+1];
    }

     n--;

    cout<<"Array after removing the smallest element: ";

    for(int i=0; i<n; i++){
        cout << arr[i]<<" ";
    }



    return 0;
}