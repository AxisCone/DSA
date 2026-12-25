// Maximum possible sum of subarray of size 3


#include <iostream>  // For input and output
#include <vector>    // For using vectors
using namespace std;

int main()
{
    // Store the array elements in a vector
    vector<int> arr = {2, 6, 7, 8, 9, 5, 3, 4};

    // We want to find the maximum sum of a subarray of size 3
    int sub_array = 3;

    // Store the maximum sum found so far
    int max_sum = 0;

    // Outer loop: Select the starting index of each subarray
    // arr.size() - sub_array gives the last valid starting index
    for (int i = 0; i <= arr.size() - sub_array; i++)
    {
        // Reset sum because we are calculating a new subarray
        int sum = 0;

        // Inner loop: Add exactly 3 consecutive elements
        // Start at i and stop before i + sub_array
        for (int j = i; j < i + sub_array; j++)
        {
            // Add the current element to the subarray sum
            sum += arr[j];
        }

        // If the current subarray sum is greater than
        // the maximum sum found so far, update max_sum
        if (sum > max_sum)
        {
            max_sum = sum;
        }
    }

    
    // Display the largest sum found
    cout << "Maximum subarray sum of size "<<sub_array<<":" << max_sum << endl;

    return 0; // End the program successfully
}

    

