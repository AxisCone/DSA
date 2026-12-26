#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    int n;
    cout << "Enter the n.o of terms: ";
    cin >> n;

    vector<int> arr(n);


    int first = 0;
    int second = 1;
    arr[0] = first;
    arr[1] = second;
    for (int i = 2; i < n ; i++) {
        arr[i] = first + second;
        first = second;
        second = arr[i];
    }
    cout << "Fibonacci series till "<<n<<" terms: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl;
    
    int sum = 0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    cout << "Sum of Fibonacci series till "<<n<<" terms: "<<sum;

}

