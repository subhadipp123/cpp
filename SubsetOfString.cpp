#include<iostream>
#include<string>
using namespace std;
void SkipCharacter(string answer, string original){
    if(original.length()==0){
        cout<<answer<<endl;
        return;
    }
    char ch = original[0];
    SkipCharacter(answer, original.substr(1));
    SkipCharacter(answer+ch, original.substr(1));
}
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);

    SkipCharacter("", str);
}
// find subset of string using substr .