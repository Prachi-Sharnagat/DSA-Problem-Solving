// Min Max Riddle
// int n; 
// cin >> n;
// getline(cin, arr) // string taken "2 3 4 6"
// vector<string> temp = split_string(arr); // "2", "3", "4", "6"

// vector<long> arr;
// arr.reserve(n);

// for(int i =0; i<n; i++){
//     arr[i] = stol(temp[i]);
// }


// stol -> long 

#include<bits/stdc++.h>
using namespace std;
vector<string> split_string(string);

// Complete the riddle function below.
vector<long> riddle(vector<long> arr) {
    int n = arr.size();

    vector<int> leftSmaller(n);
    vector<int> rightSmaller(n);
    stack<int> st;

    // Nearest smaller element to the left of each position
    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }

        leftSmaller[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    while (!st.empty()) {
        st.pop();
    }

    // Nearest smaller element to the right of each position
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }

        rightSmaller[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    vector<long> answer(n, numeric_limits<long>::lowest());

    // arr[i] is the minimum for a window of this maximum size
    for (int i = 0; i < n; i++) {
        int windowSize = rightSmaller[i] - leftSmaller[i] - 1;
        answer[windowSize - 1] = max(answer[windowSize - 1], arr[i]);
    }

    // Carry answers from larger windows to smaller windows
    for (int i = n - 2; i >= 0; i--) {
        answer[i] = max(answer[i], answer[i + 1]);
    }

    return answer;
}

int main()
{
   int n;
   cin >> n;
   
   vector<long> arr(n);
   for(int i=0; i<n; i++){
    cin >> arr[i];
   }
   
   vector<long> ans = riddle(arr);
   
   for(int i=0; i<ans.size(); i++){
    if(i  >  0) cout << " ";
    cout << ans[i];
   }
   cout << "\n";
   
   return 0;
   
}

vector<string> split_string(string input_string) {
    string::iterator new_end = unique(input_string.begin(), input_string.end(), [] (const char &x, const char &y) {
        return x == y and x == ' ';
    });

    input_string.erase(new_end, input_string.end());

    while (input_string[input_string.length() - 1] == ' ') {
        input_string.pop_back();
    }

    vector<string> splits;
    char delimiter = ' ';

    size_t i = 0;
    size_t pos = input_string.find(delimiter);

    while (pos != string::npos) {
        splits.push_back(input_string.substr(i, pos - i));

        i = pos + 1;
        pos = input_string.find(delimiter, i);
    }

    splits.push_back(input_string.substr(i, min(pos, input_string.length()) - i + 1));

    return splits;
}
