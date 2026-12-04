#include<iostream>
using namespace std;
void binary(string str, int n){
    if(n == 0){
        cout<<str<<endl;
        return;
    }
    binary(str+'0',n-1);
    if(str=="" || str[str.size()-1]=='0') binary(str+'1',n-1);
}
int main(){
    string str;
    int n;
    cout<<"Enter string size: ";
    cin>>n;
    binary("", n);
}

// generate all binary strings of length n without consecutive 1's 