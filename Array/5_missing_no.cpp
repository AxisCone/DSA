// Given an array arr[] of size n - 1 containing distinct integers in the range [1, n]. The array represents a permutation of the integers from 1 to n with exactly one element missing.

// Find and return the missing element.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    vector<int> arr(n - 1);

    cout << "Enter array elements: ";
    for (int i = 0; i < n - 1; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int missingNum = n;

    for (int i = 0; i < arr.size(); i++) {

        if (arr[i] != i + 1) {
            missingNum = i + 1;
            break;
        }
    }

    cout << "Missing number: " << missingNum << endl;

    return 0;
}