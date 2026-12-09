/*
 * Company: Amazon
 * Round: Online Assessment (Candidate Reported)
 * Difficulty: Medium
 * Topic: Sliding Window, Hashing
 *
 * Problem: Maximum Sum of Distinct Subarrays With Length K
 *
 * Problem Statement:
 *
 * You are given an integer array nums consisting of n
 * elements and an integer k.
 *
 * Your task is to find a contiguous subarray that satisfies
 * the following conditions:
 *
 * 1. The subarray contains exactly k elements.
 * 2. Every element in the subarray is unique.
 * 3. The sum of its elements is as large as possible.
 *
 * Return the maximum possible sum among all subarrays
 * satisfying these conditions.
 *
 * If no such subarray exists, return -1.
 *
 * Example 1:
 *
 * Input:
 * nums = [1, 2, 3, 4, 4, 3, 2, 1]
 * k = 3
 *
 * Output:
 * 9
 *
 * Explanation:
 * The valid subarrays are:
 *
 * [1, 2, 3] -> Sum = 6
 * [2, 3, 4] -> Sum = 9
 * [4, 3, 2] -> Sum = 9
 * [3, 2, 1] -> Sum = 6
 *
 * The maximum possible sum is 9.
 *
 * Example 2:
 *
 * Input:
 * nums = [1, 2, 2]
 * k = 3
 *
 * Output:
 * -1
 *
 * Explanation:
 * There is no subarray of length 3 containing
 * only distinct elements.
 *
 * Example 3:
 *
 * Input:
 * nums = [4, 2, 8, 5, 2, 9, 7, 3]
 * k = 3
 *
 * Output:
 * 19
 *
 * Constraints:
 *
 * 1 <= n <= 10^5
 * 1 <= k <= n
 * 1 <= nums[i] <= 10^9
 *
 * Expected Time Complexity: O(N)
 * Expected Space Complexity: O(K)
 *
 * Practice Link:
 * https://leetcode.com/problems/maximum-sum-of-distinct-subarrays-with-length-k/
 *
 * Note:
 * Amazon OA version returns -1 if no valid subarray exists.
 * LeetCode version returns 0 instead.
 */
#include <bits/stdc++.h>
using namespace std;

// tc -> o(n*n)

//? upsolve solution : 
// brute force method : 
long long maximumSubarraySum_brute(vector<int> &nums, int k){
    long long maxSum = 0;
    for(int i=0; i<= n-k; i++){
        unordered_map<int,int> mpp;
        for(int j=i; j<k; j++){
            mpp[nums[j]]++;
            sum += arr[j];
        }
        if(mpp.size() == 3){
            maxSum = maxx(maxSum, sum);
        }
    }
    return maxSum;
}

// tc -> o(n) and sc -> 0(3) => 0(k)
// optimal method : 
long long maximumSubarraySum(vector<int> &nums, int k){
    long long maxSum = 0;
    long long l = 0, r = 0;
    long n = nums.size();
    unordered_map<int,int> mpp;
    while(r < n){
        mpp[s[r]]++;
        sum += mpp[s[r]];
        if( r - l + 1 > k){
            mpp[s[l]]--;
            sum -= nums[j];
            if(mpp[nums[l]] == 0){
                mpp.erase(nums[l]);
            }
            l++;
        }

        if(r - l + 1 == k && mpp.size()==k){
            maxSum = max(maxSum, sum);
        }
        r++;
    }
    return maxSum;

}

 //? failed solution of mine :

long long maximumSubarraySum_failed(vector<int>& nums, int k) {
        long long maxSum = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            unordered_map<long long, long long> mpp;
            long long sum = 0;
            for(int j= i; j<n; j++){
                mpp[nums[j]]++;
                 if(mpp.size()==k){
                    for(auto it:mpp){
                        if(it.second == 1){
                            sum += it.first;
                        }
                        else{
                            sum = 0;
                            break;
                        }
                    }
                    break;
                }
            }
            maxSum = max(maxSum, sum);
        }

        return maxSum;

        
    }


    
int main() {

        return 0;
    }