#include<bits/stdc++.h>
using namespace std;

    long long TotalsubArray(vector<int> &arr, int k){
        long long l = 0;
        long long cnt = 0;
        long long r = arr.size() - 1;
        while(l < r){
            if(arr[l] + arr[r] <= k){
                cnt += (r - l);
                l++;
            }
            else{
                r -- ;
            }
        }
        return cnt;
    }

    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(), nums.end());
        long long cnt = TotalsubArray(nums, upper) - TotalsubArray(nums, lower - 1);
        return cnt;
    
        
    }

    long long countFairPairs_brute(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(),nums.end());
        long long cnt = 0;
        
        for(int i=0; i<nums.size()- 1; i++){
            
            for(int j = i+1; j<nums.size(); j++){
              int res = nums[i] + nums[j];
              if( lower <= res && res <= upper){
                  cnt++;
              }
             else if(res > upper) break;
            }
        }
        return cnt;
    }

int main(){
    // int  n;
    // cin >>  n;
    // vector<int> arr(n);

    // for(int i =0; i<n; i++){
    //     cin >>  arr[i];
    // }
    vector<int> arr;
    int x;

    while(cin >> x){
        arr.push_back(x);
    }

    int lower, upper;
    cin >> lower >> upper;

    long long cnt = countFairPairs(arr, lower, upper);
    cout << cnt;
    cout << "\n";
    return 0;

}