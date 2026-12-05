// in this problem we need to find the no of trips required to gather the weight 
#include <bits/stdc++.h>
using namespace std;

int efficientJanitor(int weight_count, float* weight) {

    for (int i = 0; i < weight_count - 1; i++) {
        for (int j = i + 1; j < weight_count; j++) {
            if (weight[i] > weight[j]) {
                float temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;
            }
        }
    }
    int left = 0;
    int right = weight_count - 1;
    int trips = 0;

    while (left <= right) {
        if (left < right && weight[left] + weight[right] <= 3.0) {
            left++;
        }

        right--;
        trips++;
    }

    return trips;
}

int main() {
    int n;
    cin >> n;

    float weight[n];
    for (int i = 0; i < n; i++) {
        cin >> weight[i];
    }

    int result = efficientJanitor(n, weight);

    cout << result; 

    return 0;
}