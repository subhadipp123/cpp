#include<iostream>
#include<vector>
using namespace std;
void  IncreasingSubsequences(int arr[], int n, int k, vector<int>& v, int index){
    if(index == n){
        if(v.size()==k){
            for(int i=0; i<v.size(); i++){
            cout<<v[i]<<" ";
            }
            cout<<endl;
        }
        return;
    }
    IncreasingSubsequences(arr, n, k, v, index+1);
    v.push_back(arr[index]);
    IncreasingSubsequences(arr, n, k, v, index+1);
    v.pop_back();
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    vector<int> v;
    int k;
    cout<<"Enter targeted size of subsequences: ";
    cin>>k;
    IncreasingSubsequences(arr, n, k, v, 0);
}

//  find all increasing subsequences