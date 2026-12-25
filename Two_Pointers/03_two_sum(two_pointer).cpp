
#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter sorted array elements: ";

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cout << "Enter target: ";
    cin >> target;

    int start = 0;
    int end = n - 1;

    bool found = false;

    while(start < end) {

        int sum = arr[start] + arr[end];

        if(sum == target) {

            cout << "Target found at indices: "
                 << start << " " << end << endl;

            found = true;
            break;
        }
        else if(sum > target) {

            end--;
        }
        else {

            start++;
        }
    }

    if(!found) {
        cout << "Target not found!" << endl;
    }

    return 0;
}
