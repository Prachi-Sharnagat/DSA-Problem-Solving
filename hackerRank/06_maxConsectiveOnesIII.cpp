#include <bits/stdc++.h>
using namespace std;

    int brute_longestOnes(vector<int>& nums, int k) {
        int maxLen = 0;
        for(int i=0; i<nums.size(); i++){
            int zero = 0;
            for(int j=i; j<nums.size(); j++){
                if(nums[j]==0){
                    zero++;
                }
                if(zero > k){
                    break;
                }
                int len = j - i + 1;
                maxLen = max(maxLen, len);
            }
        }
        return maxLen;
    }


    int better1_longestOnes(vector<int>& nums, int k) {
        int maxLen = 0;
       int l = 0, r = 0;
        int zero = 0;
       while(r < nums.size()){
        if(nums[r]==0){
            zero++;
        }
        if(zero > k){
            while(nums[l]!=0){
                l++;
            }
            zero--;
            l++;
        }
        maxLen = max(maxLen, r - l + 1);
        r++;
       }
    return maxLen;
    }

    int better2_longestOnes(vector<int>& nums, int k) {
        int maxLen = 0;
       int l = 0, r = 0;
        int zero = 0;
       while(r < nums.size()){
        if(nums[r]==0){
            zero++;
        }
        while(zero > k){
            if(nums[l]==0){
                zero--;
            }
            l++;
        }
        maxLen = max(maxLen, r - l + 1);
        r++;
       }
    return maxLen;
    }

    int optimal_longestOnes(vector<int>& nums, int k) {
        int maxLen = 0;
       int l = 0, r = 0;
        int zero = 0;
       while(r < nums.size()){
        if(nums[r]==0){
            zero++;
        }
        if(zero > k){
            if(nums[l]==0){
                zero--;
            }
            l++;
        }
        if(zero<=k){
            maxLen = max(maxLen, r - l + 1);
        }

        r++;
       }
    return maxLen;
    }

int main(){
    int k;
    cin >> k;
    vector<int> arr;
    int x;
    while(cin >> x){
        arr.push_back(x);
    }

    int result1 = better2_longestOnes(arr,k);
    int result2 = better1_longestOnes(arr,k);
    int result3 = brute_longestOnes(arr,k);
    int result4 = optimal_longestOnes(arr,k);

    cout << result1 << "\n";
    cout << result2 <<  "\n";
    cout << result3 << "\n";
    cout << result4 << " ";

    return 0;
}
