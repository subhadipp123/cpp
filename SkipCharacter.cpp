#include<iostream>
#include<string>
using namespace std;
void SkipCharacter(string answer, const string& Original, char target, int index){
    if(index == Original.length()){
        cout<<answer;
        return;
    }
    char x = Original[index];
    if(x==target) SkipCharacter(answer, Original, target, index+1);
    else SkipCharacter(answer+x, Original, target, index+1);
}
int main(){
    string str;
    cout<<"Enter original string: "<<str;
    getline(cin, str);

    char target;
    cout<<"Enter character that will be removed: "<<target;
    cin>> target;

    SkipCharacter("", str, target, 0);
}

// skip a character using recursion.