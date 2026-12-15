#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int bestClosingTime(string customers){
    int n = customers.size();
    vector<int> prefix(n+1);
    vector<int> suffix(n+1);
    // Number of 'N' before ith hour
    prefix[0] = 0;
    for(int i=0; i<n; i++){
        prefix[i+1] = prefix[i] + ((customers[i]=='N') ? 1 : 0);
    }
    // Number of 'Y' after and including ith hour
    suffix[n] = 0;
    for(int i=n-1; i>=0; i--){
        suffix[i] = suffix[i+1] + ((customers[i]=='Y') ? 1 : 0);
    }
    int MinPenalty = n;
    for(int i=0; i<=n; i++){
        prefix[i] += suffix[i];
        int penalty = prefix[i];
        MinPenalty = min(MinPenalty, penalty);
    }
    for(int i=0; i<=n; i++){
        if(prefix[i] == MinPenalty){
            return i;
        }
    }
    return n;
}

int main(){
    string customers;
    cout<<"Enter the string: ";
    cin >> customers;
    cout<<"The earliest hour at which the shop must be closed to incur a minimum penalty is: ";
    cout << bestClosingTime(customers);
    return 0;
}

// leetcode 2483