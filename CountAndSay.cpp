#include<iostream>
#include<string>
using namespace std;
string countAndSay(int n){
    if(n==1) return "1";
    string str = countAndSay(n-1);
    string str2 = "";
    int frequency = 1;
    char a = str[0];
    for(int i=1; i<str.length(); i++){
        char b = str[i];
        if(a==b) frequency++;
        else{
            str2 += to_string(frequency)+a;
            frequency = 1;
            a = b;
        }
    }
    str2 += to_string(frequency)+a;
    return str2;
}

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<countAndSay(n)<<endl;
    return 0;
}

// count and say - leetcode 38