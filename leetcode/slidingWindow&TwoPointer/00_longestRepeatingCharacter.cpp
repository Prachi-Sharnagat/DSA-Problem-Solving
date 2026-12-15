class Solution {
public:
    int characterReplacement(string s, int k) {
          int maxi = 0;

        for(int i=0; i<s.length(); i++){
            vector<int> hash(26, 0);
            int maxf = 0;
            for(int j = i; j<s.length(); j++){
                hash[s[j] - 'A']++;
                maxf = max(maxf, hash[s[j] - 'A']);
                int changes = (j - i + 1) - maxf;
                if(changes <= k){
                    maxi = max(maxi, j - i + 1);
                }
                else{
                    break;
                }
            }
        }

        return maxi ;
        
    }
};


class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> mpp(26,0);
        int n = s.length();
        int maxf = 0;
        int l = 0, r = 0;
        int maxi = 0;
        while(r < n){
        mpp[s[r] - 'A']++;
        maxf = max(maxf, mpp[s[r]-'A']);

            while((r - l + 1) - maxf > k){
                mpp[s[l]-'A']--;
                l++;
                maxf = 0;
               for(int i = 0; i<=25; i++){
                maxf = max(maxf, mpp[i]);
               }
            }
            if((r-l+1) - maxf <= k){
                 maxi = max(maxi, r - l + 1);
            }
           
        
            r++;
        }

       return maxi;
        
    }
};

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> mpp(26,0);
        int n = s.length();
        int maxf = 0;
        int l = 0, r = 0;
        int maxi = 0;
        while(r < n){
        mpp[s[r] - 'A']++;
        maxf = max(maxf, mpp[s[r]-'A']);

            if((r - l + 1) - maxf > k){
                mpp[s[l]-'A']--;
                l++;
                maxf = 0;
            //    for(int i = 0; i<=25; i++){
            //     maxf = max(maxf, mpp[i]);
            //    }
            }
            if((r-l+1) - maxf <= k){
                 maxi = max(maxi, r - l + 1);
            }
           
        
            r++;
        }

       return maxi;
        
    }
};

