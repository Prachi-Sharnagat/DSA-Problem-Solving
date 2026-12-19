// array can contain negative integers
// if max is only eleemnet return -1;
// edge case : [INT_MIN, INT_MIN] it is the only max element here largest = INT_MIN secLargest = -1;

#include<bits/stdc++.h>
using namespace std;

int secLargestEle(vector<int> &arr){
    long long largest = LLONG_MIN;
    long long secLargest = LLONG_MIN;
    for(auto x: arr){
        if(x > largest){
            secLargest = largest;
            largest = x;
        }
        else if(x > secLargest && x < largest){
            secLargest = x;
        }
    }
    return secLargest == LLONG_MIN ? -1 : secLargest;
}

int main(){
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    int secLargest = secLargestEle(arr); // it may contain negative value
    cout << secLargest;
    return 0;
}