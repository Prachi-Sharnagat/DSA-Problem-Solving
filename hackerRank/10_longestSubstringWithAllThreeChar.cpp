#include <bits/stdc++.h> 
using namespace std;


    int numberOfSubstrings_brute(string s) {
        int cnt = 0;
        int n = s.length();
      for(int i=0; i<n; i++){
        unordered_map<char, int> mpp;
        for(int j = i; j<n; j++){
            mpp[s[j]]++;
            if(mpp.size() == 3){
                cnt += (n - j);
                break;
            }
        }
      }
        return cnt;
        
      }
    

 int numberOfSubstrings(string s) {
       int l = 0, r = 0;
       int cnt = 0;
       int n = s.length();
       unordered_map<char, int> mpp;
       while( r < n){
        mpp[s[r]]++;
        while(mpp.size() == 3){
            cnt += (n - r);
            mpp[s[l]]--;
            if(mpp[s[l]] == 0){
                mpp.erase(s[l]);
            }
            l++;
        }
        r++;
       }

       return cnt;
    }

int main(){
    string s;
    cin >> s;

    int maxSubstring = numberOfSubstrings(s);
   cout << maxSubstring;

    return 0;
}