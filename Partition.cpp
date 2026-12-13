#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<long long> arr(n);
    cout<<"Enter elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int j=1; j<n; j++){ // prefix sum
        arr[j] += arr[j-1];
    }
    int idx = -1;
    for(int i =0; i<n-1; i++){
        if(2*arr[i] == arr[n-1]){ // main logic 
            idx = i;
            break;
        }
    }
    if(idx != -1) cout<<"Yes, partition can be done after index number: "<<idx;
    else cout<<"Partition can't be done.";
    return 0;
}

// check if an array can be partitioned into 2 continuous array of equal sum 
