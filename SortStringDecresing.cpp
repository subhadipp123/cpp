#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string: ";
    cin>>str;
    string str2="";
    for(int i=0; i<str.length(); i++){
        if(str[i]>='X'){
            str2.push_back(str[i]);
        }
    }
    sort(str2.begin(), str2.end(), greater<char>());
    cout<<"Final sorted string: "<<str2;
    return 0;
}

// sort a string in decreasing order of values associated after removal of values smaller than X