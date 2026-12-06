#include <bits/stdc++.h>
using namespace std;

    int maxScore(vector<int>& cardPoints, int k) {
        int leftSum = 0;
        int rightSum = 0;
        int maxS = 0;
        for(int i=0; i<k; i++){
            leftSum += cardPoints[i];
        }
        int rightIndex = cardPoints.size()-1;
        maxS = leftSum;
        for(int i=k-1; i>=0; i--){
             leftSum -= cardPoints[i];
             rightSum += cardPoints[rightIndex];
             rightIndex--;
             maxS = max(maxS, leftSum + rightSum);
        }
        return maxS;
    }

    int main(){
        int k;
        cin >> k;
        vector<int> arr;
        int x;
         
        while(cin >> x){
            arr.push_back(x);
        }
        int result = maxScore(arr, k);
        cout << result;

        return 0;
    }