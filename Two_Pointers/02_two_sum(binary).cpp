
#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cout << "Enter target: ";
    cin >> target;

    // Binary search requires sorted array
    sort(arr, arr + n);

    bool found = false;

    for (int i = 0; i < n - 1; i++) {

        int start = i + 1;
        int end = n - 1;

        int bin_target = target - arr[i];

        while (start <= end) {

            int mid = start + (end - start) / 2;

            if (arr[mid] == bin_target) {

                found = true;

                cout << "Target found in values: "
                     << arr[i] << " " << arr[mid] << endl;

                break;
            }
            else if (arr[mid] < bin_target) {

                start = mid + 1;
            }
            else {

                end = mid - 1;
            }
        }

        if (found) {
            break;
        }
    }

    if (!found) {
        cout << "Not found!" << endl;
    }

    return 0;
}
