
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    vector<int> arr = {12, 34, 56, 43, 26, 78,
                       89, 45, 32, 56, 67, 43};

    int k;
    cout << "Enter the subarray size: ";
    cin >> k;

    int i = 0, j = 0;
    int sum = 0;
    int max_sum = INT_MIN;

    // Handle invalid window sizes
    if (k <= 0 || k > arr.size()) {
        cout << "Invalid subarray size!";
        return 0;
    }

    while (j < arr.size()) {
        // Add the current element to the window
        sum += arr[j];

        // Check whether the window has reached size k
        if (j - i + 1 == k) {
            // Update the maximum sum
            max_sum = max(sum, max_sum);

            // Remove the leftmost element
            sum -= arr[i];

            // Slide the window one step forward
            i++;
        }

        // Move the right pointer forward
        j++;
    }

    cout << "Max sum of subarray of size "
         << k << ": " << max_sum;

    return 0;
}
