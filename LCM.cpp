#include<iostream>
using namespace std;
int GCD(long long a, long long b){
    if(b==0) return a;
    return GCD(b,a%b);
}
long long LCM(long long a, long long b){
    return ((a/GCD(a,b))*b);
}
int main(){
    long long a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"GCD is: ";
    cout<<GCD(a,b);
    cout<<endl;
    cout<<"LCM is: ";
    cout<<LCM(a,b);
}
// Find GCD & LCM 