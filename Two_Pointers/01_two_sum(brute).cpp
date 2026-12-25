
#include <iostream>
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

    bool found = false;

    for (int i = 0; i < n - 1; i++) {

        for (int j = i + 1; j < n; j++) {

            if (arr[i] + arr[j] == target) {

                cout << "Target present at indices: "
                     << i << " " << j << endl;

                found = true;
                break;
            }
        }

        if (found) {
            break;
        }
    }

    if (!found) {
        cout << "Target not found";
    }

    return 0;
}
