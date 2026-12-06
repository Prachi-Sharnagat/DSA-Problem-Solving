#include<bits/stdc++.h> 
using namespace std;

int constWindow(vector<int> &arr, int k){
    int left = 0;
    int right = k - 1;
    int mx = 0;
    for(int i = left; i<=right; i++){
        mx += arr[i];
    }
    int sum = mx;
    int n = arr.size();

    while(right < n-1){
        sum -= arr[left];
        left++;
        right++;
        sum += arr[right];
        mx = max(mx, sum);

    }
    return mx;

}



int main(){
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
       cin >> arr[i];
    }
    int maxSum = constWindow(arr, k);
    cout << maxSum;
    return 0;
} 