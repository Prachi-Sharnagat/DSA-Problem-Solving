/*
    Company: NVIDIA (Reported Company Tag)
    Problem: Longest Continuous Subarray
    Platform: LeetCode 1438
    Contest: Weekly Contest 187
    Difficulty: Medium

    Problem Statement:

    You are given an integer array nums and an integer limit.

    Find the longest contiguous subarray in which the
    absolute difference between any two elements does
    not exceed limit.

    Return the length of the longest valid subarray.

    Example 1:

    Input: nums = [8,2,4,7], limit = 4
    Output: 2

    Explanation:
    [2,4] and [4,7] are valid subarrays of length 2.
    No longer subarray satisfies the condition.

    Example 2:

    Input: nums = [10,1,2,4,7,2], limit = 5
    Output: 4

    Explanation:
    The longest valid subarray is [2,4,7,2].
    The largest difference is 7 - 2 = 5.

    Example 3:

    Input: nums = [4,2,2,2,4,4,2,2], limit = 0
    Output: 3

    Example 4:

    Input: nums = [1,3,5,7,9,11], limit = 4
    Output: 3

    Constraints:

    1 <= nums.size() <= 10^5
    1 <= nums[i] <= 10^9
    0 <= limit <= 10^9

    Optimal Time Complexity: O(N)
    Space Complexity: O(N)
*/
int longestSubarray(vector<int>& nums, int limit) {
        int n = nums.size();
        int maxLen = 0;
        int l = 0, r = 0;
        deque<int> dqMax;
        deque<int> dqMin;
       while( r < n){
     
        while(!dqMin.empty() && nums[dqMin.back()] > nums[r]){
            dqMin.pop_back();
        }
        dqMin.push_back(r);

        while(!dqMax.empty() && nums[dqMax.back()] < nums[r]){
            dqMax.pop_back();
        }
        dqMax.push_back(r);
        while(nums[dqMax.front()] - nums[dqMin.front()] > limit){
            if(dqMin.front()==l){
                dqMin.pop_front();
            }
            if(dqMax.front() == l){
                dqMax.pop_front();
            }
            l++;
        }
    
            maxLen = max(maxLen, r - l + 1);
        r++;
       }
        
        return maxLen;
    }



// tle : brute force method 
    int longestSubarray_brute(vector<int>& arr, int limit) {
        int n = arr.size();
        int maxLen = 0;

        for(int i = 0; i<n; i++){
          int  maxi = arr[i];
         int mini = arr[i];
            for(int j= i; j<n; j++){
                mini = min(mini, arr[j]);
                maxi = max(maxi, arr[j]);
                if(maxi - mini <= limit){
                   maxLen = max(maxLen, j - i + 1);    
                }
            }
        }
        return maxLen;
        
    }


int main(){
    int limit;
    cin >> limit;
    vector<int> arr;
    int x;
    while(cin >> x){
        arr.push_back(x);
    }
    int result = longestSubarray(arr, limit);
    cout << result;
    return 0;
}