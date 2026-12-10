#include<iostream>
#include<algorithm>
using namespace std;
void BubbleSort(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-1-i; j++){ // we wont count some redundant steps again (n-1 also woerks)
           if(arr[j] > arr[j+1]) {
             swap(arr[j], arr[j+1]);
            }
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
    int arr[n];
    cout << "Enter exactly " << n << " elements: ";
    for(int i = 0; i < n; i++) {
        if(!(cin >> arr[i])) {
            cout << "Invalid input!";
            return -1;
        }
    }
    int extra;
    if(cin >> extra) {
        cout << "Error: You entered more than " << n << " elements!";
        return -1;
    }
    BubbleSort(arr, n);

    cout << "Sorted array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

// bubble sort 
// time complexity: best case O(n), average case O(n^2), worst case O(n^2)
// stable sort
// max swaps needed to sort array of length n is (n*(n-1))/2 ... worst case 