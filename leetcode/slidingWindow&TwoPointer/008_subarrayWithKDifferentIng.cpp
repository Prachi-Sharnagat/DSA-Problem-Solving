
    int totalSubarrayWithKDiffInt(vector<int> nums, int k){
        if( k < 0) return 0;
        int l = 0, r = 0;
        int cnt = 0;
        unordered_map<int, int> mpp;

        while( r < nums.size()){
            mpp[nums[r]]++;
            while(mpp.size() > k){
                mpp[nums[l]]--;
                if(mpp[nums[l]] == 0){
                    mpp.erase(nums[l]);
                }
                l++;
            }
            cnt += (r - l + 1);
            r++;
        }
        return cnt;
    }


    int subarraysWithKDistinct_mostOptimal(vector<int>& nums, int k) {
       int cnt = totalSubarrayWithKDiffInt(nums, k) - totalSubarrayWithKDiffInt(nums,k-1);

       return cnt;
    }

    
    int subarraysWithKDistinct_brute(vector<int>& nums, int k) {
        int cnt = 0;
        for(int i =0; i<nums.size(); i++){
            unordered_map<int, int> mpp;
            for(int j = i; j<nums.size(); j++){
                mpp[nums[j]];
                if(mpp.size() == k){
                    cnt++;
                }
                else if(mpp.size()>  k){
                    break;
                }
                }
            }
    
        return cnt;   
    }
    int subarraysWithKDistinct_notWorking(vector<int>& nums, int k) {
        int l = 0, r = 0;
        int cnt = 0;
        unordered_map<int,int> mpp;
        while(r < nums.size()){
            mpp[nums[r]]++;
            while(mpp.size() > k){
                mpp[nums[l]]--;
                if(mpp[nums[l]] == 0){
                    mpp.erase(nums[l]);
                }
                l++;
            }
            if(mpp.size() == k){
               cnt += ((r - l + 1) - k + 1);
            }
            r++;
        }

        return cnt;
    }


