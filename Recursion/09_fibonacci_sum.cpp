#include <iostream>
using namespace std;

// Calculates the nth Fibonacci term
int fibo(int n) {
    if (n == 1) return 0;
    if (n == 2) return 1;
    return fibo(n - 1) + fibo(n - 2);
}

// Calculates the sum of first n Fibonacci numbers
int fiboSum(int n) {
    int totalSum = 0;
    for (int i = 1; i <= n; i++) {
        totalSum += fibo(i);
    }
    return totalSum;
}

int main() {
    int n;
    cout << "Enter term till where sum of fibonacci number is needed: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 0;
    }

    int ans = fiboSum(n);
    cout << "Sum of first " << n << " terms: " << ans << endl;

    return 0;
}