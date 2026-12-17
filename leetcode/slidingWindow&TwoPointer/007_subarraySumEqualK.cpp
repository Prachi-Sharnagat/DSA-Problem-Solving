
class Solution {
public:
    int noOfSubarray(vector<int> &nums, int k){
        if(k < 0) return 0;
        int r = 0, l = 0;
        int sum = 0;
        int cnt  = 0;
        while(r < nums.size()){
            sum += nums[r];
            while(sum > k){
                sum -= nums[l];
                l++;
            }
            cnt += ( r - l + 1);
            r++;
        }
        return cnt;
    }


    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // no of subarray <= goal  - no of subarray < goal
        int cnt = noOfSubarray(nums, goal) - noOfSubarray(nums, goal - 1);
        return cnt;
        
    }
};