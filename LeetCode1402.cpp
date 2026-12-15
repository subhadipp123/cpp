#include <bits/stdc++.h>
using namespace std;
int maxSatisfaction(vector<int>& satisfaction) {
    sort(satisfaction.begin(), satisfaction.end());
    int n = satisfaction.size();
    if(n == 0) return 0;
    vector<int> suffix(n);
    // Calculate suffix sums
    suffix[n-1] = satisfaction[n-1];
    for(int i = n-2; i >= 0; i--) {
        suffix[i] = suffix[i+1] + satisfaction[i];
    }
    // Find the first non-negative suffix sum
    int idx = -1;
    for(int i = 0; i < n; i++) {
        if(suffix[i] >= 0) {
            idx = i;
            break;
        }
    }
    if(idx == -1) return 0;
    // Calculate maximum likeness coefficient
    int x = 1;
    int MaxSatisfaction = 0;
    for(int i = idx; i < n; i++) {
        MaxSatisfaction += satisfaction[i] * x;
        x++;
    }
    return MaxSatisfaction;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    if(n < 0) {
        cout << "Invalid number of elements!" << endl;
        return 0;
    }
    vector<int> satisfaction(n);
    cout << "Enter the satisfaction values: ";
    for(int i = 0; i < n; i++) {
        cin >> satisfaction[i];
    }
    int result = maxSatisfaction(satisfaction);
    cout << "\nMaximum Likeness Coefficient: " << result << endl;
    return 0;
}

// Leetcode 1402
