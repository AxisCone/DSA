
#include <bits/stdc++.h>
using namespace std;

vector<int> max_element(vector<int> arr, int k) {

    vector<int> ans;
    deque<int> dq;  // Stores indices

    int i = 0, j = 0;

    while (j < arr.size()) {

        // Remove smaller elements from the back
        while (!dq.empty() && arr[dq.back()] <= arr[j]) {
            dq.pop_back();
        }

        // Add current index
        dq.push_back(j);

        // Remove indices outside the current window
        if (dq.front() < i) {
            dq.pop_front();
        }

        // Window size is k
        if (j - i + 1 == k) {

            // Front index contains the maximum
            ans.push_back(arr[dq.front()]);

            // Slide the window
            i++;
        }

        j++;
    }

    return ans;
}

int main() {

    vector<int> arr = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    vector<int> ans = max_element(arr, k);

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
