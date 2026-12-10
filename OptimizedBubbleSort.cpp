#include<iostream>
#include<algorithm>
using namespace std;
void BubbleSort(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        bool flag = true;
        for(int j = 0; j < n-1-i; j++){ // we wont count some redundant steps again (n-1 also woerks)
           if(arr[j] > arr[j+1]) {
             swap(arr[j], arr[j+1]);
             flag = false;
            }
        }
        if(flag == true){ // swap didnt happen
            break;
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
    BubbleSort(arr, n);
    cout << "Sorted array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

// optimized bubble sort using boolean flag variable 
// time complexity: best case O(n), average case O(n^2), worst case O(n^2)
// its stable sort
// max swaps needed to sort array of length n is (n*(n-1))/2 ... worst case 