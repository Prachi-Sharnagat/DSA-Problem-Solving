#include <bits/stdc++.h>
using namespace std;

    int lengthOfLongestSubstring(string s) {
        vector<int> hash(255,-1);
        int l = 0;
        int r = 0;
        int maxLen = 0;
    while(r < s.length()){
        if(hash[s[r]]!= -1){
            if(hash[s[r]] >= l){
                l = hash[s[r]] + 1;
            }
        }
        int len = r - l +1;
        maxLen = max(maxLen, len);
        hash[s[r]] = r;
        r++;
        }
       return maxLen;
    }



int main(){
    string s;
    cin >> s;
    int result = lengthOfLongestSubstring(s);
    cout << result;
    return 0;
}