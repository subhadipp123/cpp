#include<iostream>
#include<string>
using namespace std;
void Subsequence(string answer, string original, int index, int k){
    int n = original.size();
    if(n==index){
        if(answer.size()==k){
            for(int i=0; i<answer.size(); i++){
                cout<<answer[i]<<" ";
            }
            cout<<endl;
        }
        return;
    }
    if(answer.size()+(n-index)<k) return; // to make time complexity better 
    Subsequence(answer,original, index+1, k);
    answer.push_back(original[index]);
    Subsequence(answer, original, index+1, k);
    answer.pop_back();
}
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    int k;
    cout<<"Enter size of subsequences: ";
    cin>>k;
    Subsequence("", str, 0, k);
}
// print subsequences of a string 