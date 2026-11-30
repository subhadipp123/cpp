#include<iostream>
#include<string>
using namespace std;
void SkipCharacter(string answer, const string& original, int index){
    if(index == original.length()){
        cout<<answer<<endl;
        return;
    }
    char ch = original[index];
    SkipCharacter(answer, original, index+1);
    SkipCharacter(answer+ch, original, index+1);
}
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);

    SkipCharacter("", str, 0);
}
// find subset of string without using substr . 
// leetcode 78