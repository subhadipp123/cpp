#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void CombinationSum(vector<int>& v, vector<int>& ans, vector<vector<int>>& FinalAns, int n, int target, int index) {
    if (target == 0) {
        FinalAns.push_back(ans);
        return;
    }

    for (int i = index; i < n; i++) {
        if (v[i] > target) break;
        if (i > index && v[i] == v[i - 1]) continue;

        ans.push_back(v[i]);
        CombinationSum(v, ans, FinalAns, n, target - v[i], i);
        ans.pop_back(); // backtracking 
    }
}

int main() {
    int n;
    cout<<"Enter a number: ";
    cin >> n;

    vector<int> v(n);
    cout<<"Enter all elements: ";
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int target;
    cout<<"Enter target: ";
    cin >> target;

    sort(v.begin(), v.end());

    vector<int> ans;
    vector<vector<int>> FinalAns;
    CombinationSum(v, ans, FinalAns, n, target, 0);

    cout<<"Answers are: "<<endl;
    for (int i = 0; i < FinalAns.size(); i++) {
        for (int j = 0; j < FinalAns[i].size(); j++) {
            if (j > 0) cout << " ";
            cout << FinalAns[i][j];
        }
        cout << '\n';
    }

    return 0;
}

// Combination Sum 
// leetcode 39 