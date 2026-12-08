#include<bits/stdc++.h>
using namespace std;
// 1. You are given a string `s` and an integer `k`.
// 2. Find the **longest continuous substring** of `s`.
// 3. Every character present in that substring must appear **at least `k` times**.
// 4. You cannot skip characters or rearrange the string to form a substring.
// 5. Return the length of the longest valid substring, or `0` if none exists.
 int longestSubstring(string s, int k){
    int maxLen = 0;
    for(int i=0; i<s.length(); i++){
        unordered_map<char, int> mpp;
        for(int j =i; j<s.length(); j++){
            mpp[s[j]]++;
            bool valid = true;
            for(auto it: mpp){
                if(it.second < k){
                    valid = false;
                    break;
                }
            }
            if(valid){
                maxLen = max(maxLen, j - i + 1);
            }
        }
    }
    return maxLen;

 }

int main(){
    string s;
    int k;
    cin >> s;
    cin >> k;

    int result = longestSubstring(s,k);
    cout << result;
    return 0;
}