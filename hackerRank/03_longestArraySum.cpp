#include <bits/stdc++.h>
using namespace std;
// sum <= total;
int brute_longestArraySum(vector<int> &arr, int k){
    int maxLen = 0;
    for(int i=0; i<arr.size(); i++){
        int sum = 0;
        for(int j=i; j<arr.size(); j++){
            sum += arr[j];
           if(sum <= k){
            maxLen = max(maxLen, j-i+1);
           }
           else if(sum >k) break;
        
        }
    }
    return maxLen;
}

int better_longestArraySum(vector<int> &arr, int k){
    int maxLen = 0;
   int left = 0;
   int right = 0;
   int sum = 0;
   while(right < arr.size()){
    sum += arr[right];
    while(sum > k){
        sum -= arr[left];
        left++;
    } 
    if(sum <= k){
        maxLen = max(maxLen, right - left + 1);
    }
    right++;
   }
   return maxLen;
}

int optimal_longestArraySum(vector<int> &arr, int k){
    int maxLen = 0;
   int left = 0;
   int right = 0;
   int sum = 0;
   while(right < arr.size()){
    sum += arr[right];
    if(sum > k){
        sum -= arr[left];
        left++;
    } 
    if(sum <= k){
        maxLen = max(maxLen, right - left + 1);
    }
    right++;
   }
   return maxLen;
}


int main(){
    int total;
    cin >> total;
    vector<int> arr;
    int x;
    while(cin >> x){
        arr.push_back(x);
    }

    int result1 = brute_longestArraySum(arr,total);
    int result2 = better_longestArraySum(arr, total);
    int result3 = optimal_longestArraySum(arr, total);
    cout << result1 << "\n";
    cout << result2 <<  "\n";
    cout << result3 << " ";
    
}