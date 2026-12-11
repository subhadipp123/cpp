#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    vector<int> v(n,0);
    int x = 0;
    for(int i=0; i<n; i++){
        int min = INT_MAX;
        int minidx = -1;
        for(int j=0; j<n; j++){
            if(v[j] == 1) continue;
            else{ // v[j] == 0 (we will work on them)
                if(arr[j]< min){
                    min = arr[j];
                    minidx = j;
                }
            }
        }
        arr[minidx] = x;
        v[minidx] = 1;
        x++;
    }
    cout<<"Final result: ";
    for(int ele : arr){
        cout<<ele<<" ";
    }
    return 0;
}

/*
Ques: Given an array with N distinct elements,
convert the given array to a form where all elements
are in the range from 0 to N-1. 
The order of elements is the same, i.e., 
O is placed in the place of the smallest element,
1 is placed for the second smallest element, 
... N-1 is placed for the largest element.
*/ 

// Time Complexity -> O(n^2) & Space Complexity -> O(n)