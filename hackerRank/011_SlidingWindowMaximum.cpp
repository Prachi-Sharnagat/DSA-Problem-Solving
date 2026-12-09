#include<bits/stdc++.h>
using namespace std;

    vector<int> maxSlidingWindow_optimal(vector<int>& nums, int k) {
      int n = nums.size();
      int l = 0, r = 0;
      vector<int> ans;
     deque<int> dqMax;
     while( r < n){
        if(!dqMax.empty() &&  dqMax.front() < l){
            dqMax.pop_front();
        }
        while(!dqMax.empty() && nums[dqMax.back()] < nums[r]){
            dqMax.pop_back();
        }
     dqMax.push_back(r);
     if(r- l + 1 == k){
        ans.push_back(nums[dqMax.front()]);
        l++;
     }
    r++;
    }
    return ans;
    }

    vector<int> maxSlidingWindow_brute(vector<int>& nums, int k) {
        //expected tc -> 0(n)
        int n = nums.size();
        vector<int> ans;
        for(int i=0; i<= n - k; i++){
            int maxi = nums[i];
            for(int j=i; j< i + k; j++){
                maxi = max(maxi, nums[j]);
            }
            ans.push_back(maxi);
        }

        return ans;
    }

    int main(){




        return 0;
    }