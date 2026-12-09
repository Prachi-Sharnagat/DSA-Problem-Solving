/*
    Problem: Maximum Sum of Almost Unique Subarray
    Platform: LeetCode 2841
    Contest: Biweekly Contest 112
    Difficulty: Medium

    You are given an integer array nums and two integers
    m and k.

    A subarray is considered almost unique if it contains
    at least m distinct elements.

    Find the maximum sum of an almost unique subarray
    having exactly k consecutive elements.

    Return 0 if no such subarray exists.

    Example 1:

    Input: nums = [2,6,7,3,1,7], m = 3, k = 4
    Output: 18

    Example 2:

    Input: nums = [5,9,9,2,4,5,4], m = 1, k = 3
    Output: 23

    Example 3:

    Input: nums = [1,2,1,2,1,2,1], m = 3, k = 3
    Output: 0

    Constraints:

    1 <= nums.size() <= 2 * 10^4
    1 <= m <= k <= nums.size()
    1 <= nums[i] <= 10^9

    Expected Time Complexity: O(N)
    Expected Space Complexity: O(K)
*/

#include<bits/stdc++.h>
using namespace std;
    long long maxSum(vector<int>& nums, int m, int k) {
        long long maxSUM = 0;
        int l = 0, r = 0;
        long long sum = 0;
        unordered_map<int,int> mpp;
        int n = nums.size();
        while( r < n){
            mpp[nums[r]]++;
            sum += nums[r];
    if(r - l + 1 > k){
        sum -= nums[l];
        mpp[nums[l]]--;
        if(mpp[nums[l]] == 0){
            mpp.erase(nums[l]);
        }
        l++;
    }

    if(r - l + 1 == k && mpp.size() >= m){
        maxSUM = max(maxSUM, sum);
    }
            r++;
        }

        return maxSUM;
    }

int main(){
    vector<int> arr;
    int x;
    int k, m;
    cin >> m >> k;
    while(cin >> x){
        arr.push_back(x);
    }

    long long result = maxSum(arr, m, k);
    cout << result;


    return 0;
}