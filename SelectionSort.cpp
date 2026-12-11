#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
void SelectionSort(vector<int>& arr, int n) {
    for(int i = 0; i < n-1; i++) {
        int minimum = INT_MAX;
        int minidx = -1;
        for(int j = i; j < n; j++) {
            if(arr[j] < minimum) {
                minimum = arr[j];
                minidx = j;
            }
        }
        if(minidx != i) {
            swap(arr[i], arr[minidx]);
        }
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    if(n <= 0) {
        cout << "Invalid array size!";
        return 1;
    }
    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    SelectionSort(arr, n);
    cout << "Selection sort is done: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

// Selection sort 
// Time complexity for best, average and worst case is O(n^2)
// unstable sort
// total swaps = (n-1) ... worst case 