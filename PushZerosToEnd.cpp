#include<iostream>
#include<algorithm>
using namespace std;
void BubbleSort(int arr[], int n){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){
            if(arr[j]==0) swap(arr[j], arr[j+1]);
        }
    }
}
int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    BubbleSort(arr,n);
    cout<<"final Array after zeros are pushed to end is: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

// push zeros till end while maintaining the relative order of other elements 
