#include <bits/stdc++.h>
using namespace std;

int longestSubstringAtmostKdistinct(string s, int k){

    int l = 0, r = 0;
    int maxLen = 0;
    unordered_map<char, int> mpp;
    while( r < s.length()){
        mpp[s[r]]++;
        if(mpp.size() > k){
            mpp[s[l]]--;
            if(mpp[s[l]]== 0){
                mpp.erase(s[l]);
            }
            l++;
        }
        maxLen = max(maxLen, r - l + 1);
        r++;
    }
    
    return maxLen;
}


int main(){
    string s;
     cin >> s;
     int k; 
     cin >> k;
     int result = longestSubstringAtmostKdistinct(s, k);
     cout << result;
    return 0;
}