// You are given an array of integers nums, there is a sliding window of size k which is moving from the very left of the array to the very right. You can only see the k numbers in the window. Each time the sliding window moves right by one position.

// Return the max sliding window.

// Example 1:

// Input: nums = [1,3,-1,-3,5,3,6,7], k = 3
// Output: [3,3,5,5,6,7]
// Explanation: 
// Window position                Max
// ---------------               -----
// [1  3  -1] -3  5  3  6  7       3
//  1 [3  -1  -3] 5  3  6  7       3
//  1  3 [-1  -3  5] 3  6  7       5
//  1  3  -1 [-3  5  3] 6  7       5
//  1  3  -1  -3 [5  3  6] 7       6
//  1  3  -1  -3  5 [3  6  7]      7


#include<bits/stdc++.h>
using namespace std;

vector<int>MaxSlidingWindow(vector<int>input,int k){

    int i=0,j=0;
    vector<int>ans;
    while(j<input.size()){

        if(j-i+1==k){
            int max_element = input[i];
            for(int x=i;x<=j;x++){
                 max_element = max(input[x],max_element);
            }
            ans.push_back(max_element);
                i++;
        }

        j++;

    }

    return ans;

}


int main(){

    int n;
    cout<<"Enter array size: ";
    cin>>n;
    vector<int>nums;

    cout<<"Enter elements in array: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        nums.push_back(x);
    }

    int k;
    cout<<"Enter window size: ";
    cin>>k;

    vector<int>final = MaxSlidingWindow(nums,k);

    for(int i=0;i<final.size();i++){
        cout<<final[i]<<" ";
    }


}