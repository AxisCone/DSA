
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> first_min(vector<int> arr, int k) {
    int i = 0, j = 0;
    queue<int> q;
    vector<int> ans;

    while (j < arr.size()) {

        // Store negative elements in the queue
        if (arr[j] < 0) {
            q.push(arr[j]);
        }

        // Window size becomes k
        if (j - i + 1 == k) {

            // If no negative element exists
            if (q.empty()) {
                ans.push_back(0);
            }
            else {
                // The front contains the first negative
                ans.push_back(q.front());
            }

            // Remove the outgoing element if it is negative
            if (arr[i] < 0 ) {
                q.pop();
            }

            // Slide the window forward
            i++;
        }

        j++;
    }

    return ans;
}

int main() {
    vector<int> arr = {12, -1, -7, 8, -15, 30, 16, 28};
    int k = 3;

    vector<int> ans = first_min(arr, k);

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
