#include <bits/stdc++.h>
using namespace std;
    int totalFruit(vector<int>& fruits) {
     int maxLen = 0;
        for(int i=0; i<fruits.size(); i++){
            set<int> st;
            for(int j= i; j<fruits.size(); j++){
                st.insert(fruits[j]);
                if(st.size()<=2){
                    maxLen = max(maxLen, j-i+1);
                }
                else{
                    break;
                }
            }

        }
        return maxLen;
        
    }

    int better_totalFruit(vector<int>& fruits) {
        int l = 0, r=0;
        int maxLen = 0;
        unordered_map<int,int> mpp;
        while(r < fruits.size()){
            mpp[fruits[r]]++;
            while(mpp.size() > 2){
                    mpp[fruits[l]]--;
                    if(mpp[fruits[l]] == 0){
                        mpp.erase(fruits[l]);
                    }
                    l++;
            }
            maxLen = max(maxLen, r-l+1);
            r++;
        }
        return maxLen;
    }


    int optimal_totalFruit(vector<int>& fruits) {
        int l = 0, r=0;
        int maxLen = 0;
        unordered_map<int,int> mpp;
        while(r < fruits.size()){
            mpp[fruits[r]]++;
            if(mpp.size() > 2){
                    mpp[fruits[l]]--;
                    if(mpp[fruits[l]] == 0){
                        mpp.erase(fruits[l]);
                    }
                    l++;
            }
            maxLen = max(maxLen, r-l+1);
            r++;
        }
        return maxLen;
    }

int main(){
    vector<int> arr;
    int x;
    while(cin >> x){
        arr.push_back(x);
    }

    int result = totalFruit(arr);
    cout << result ;
    return 0;
}