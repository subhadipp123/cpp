#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void InsertionSort(vector<int>& arr, int n){
    for(int i=1; i<n; i++){
        int j=i;
        while(j>=1 && arr[j] < arr[j-1]){
            swap(arr[j], arr[j-1]);
            j--;
        }
    }
}
int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    InsertionSort(arr, n);
    cout<<"Selection sort is done: ";
    for(int ele : arr){
        cout<<ele<<" ";
    }
    return 0;
}

// selection sort 
// Time complexity : best case -> O(n) , average and worst case -> O(n^2)
// stable sort 