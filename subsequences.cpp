#include<iostream>
#include<string>
#include<vector>
using namespace std;
void Subsequence(int n, int arr[], int index, vector<int>& v, int k){
    if(n==index){
        if(v.size()==k){
            for(int i=0; i<v.size(); i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
        }
        return;
    }
    if(v.size()+(n-index)<k) return; // to make time complexity better 
    Subsequence(n,arr, index+1, v, k);
    v.push_back(arr[index]);
    Subsequence(n,arr, index+1, v, k);
    v.pop_back();
}
int main(){
    int n;
    cout<<"Enter total elements in array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements in array: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    vector<int> v;
    int k;
    cout<<"Enter size of subsequences: ";
    cin>>k;
    Subsequence(n, arr, 0, v, k);
}

// print subsequences of an array