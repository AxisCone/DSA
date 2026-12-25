#include <iostream>
using namespace std;

int climbStairs(int n) {
    // Base cases
    if (n == 1) return 1; // Only 1 way: [1]
    if (n == 2) return 2; // 2 ways: [1+1] or [2]

    // Choice step: 1 step from (n-1) OR 2 steps from (n-2)
    return climbStairs(n - 1) + climbStairs(n - 2);
}

int main() {
    int n;
    cout << "Enter number of stairs: ";
    cin >> n;

    cout << "Total distinct ways: " << climbStairs(n) << endl;
    return 0;
}