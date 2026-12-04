#include<iostream>
#include<string>
using namespace std;
void permutations(string answer, string original){
    if(original.empty()){
        cout<<answer<<"\n";
        return;
        }
    for(int i=0; i<original.size(); i++){
        char ch = original[i];
        string left = original.substr(0,i);
        string right = original.substr(i+1);
        permutations(answer+ch, left+right);
    }
}
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);

    permutations("", str);
}

// find permutation of a string 

// original.substr(i) means it will print all next index characters of whole string including ith index character 
// original.substr(0,i) means it will start printing characters from 0th index and it will print before ith index