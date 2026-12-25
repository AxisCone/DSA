#include <bits/stdc++.h>
using namespace std;

int minSubArrayLen(vector<int> nums, int target) {
    int n = nums.size();

    int i = 0, j = 0;
    int min_window = INT_MAX;
    int sum = 0;

    while (j < n) {
        sum += nums[j];

        while (sum >= target) {
            min_window = min(min_window, j - i + 1);

            sum -= nums[i];
            i++;
        }

        j++;
    }

    if (min_window == INT_MAX) {
        return 0;
    }

    return min_window;
}

int main() {
    int n, target;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> target;

    cout << minSubArrayLen(nums, target) << endl;

    return 0;
}