#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin >> n;
    vector<int> arr(n);
    cout<<"Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    cout<<"Majority element is: "<<arr[n/2];
    return 0;
}

// Given an array nums of size n, return the majority element.
// The majority element is the element that appears more than ⌊n / 2⌋ times. 