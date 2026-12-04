#include <iostream>
#include<string>
#include<vector>
using namespace std;
void paranthesis(vector<string>& ans, string str, int open, int close, int n){
    if(close==n){
        ans.push_back(str);
        return;
    }
    if(open<n) paranthesis(ans, str+'(', open+1, close, n);
    if(close<open) paranthesis(ans, str+')', open, close+1, n);
}
int main() {
	int n;
    cout<<"Enter a number: ";
    cin>>n;
    string str;
    vector<string> ans;
    int open, close;
    paranthesis(ans, "", 0, 0, n);
    cout<<"Valid paranthesis are: "<<endl;
	for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}
// valid paranthsis 
// leetcode 22