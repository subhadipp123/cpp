#include<iostream>
using namespace std;
void TowerOfHanoi(int n, char start, char intermediate, char end){
    if(n==0) return;
    TowerOfHanoi(n-1, start, end, intermediate);
    cout<<start<<" --> "<<end<<endl;
    TowerOfHanoi(n-1,intermediate, start, end);
}
int main(){
    int n;
    cout<<"Enter number of disks: ";
    cin>>n;

    TowerOfHanoi(n, 'A', 'B', 'C');
}

// tower of hanoi using recursion.