#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

void subsetii(string answer, string original, vector<string>& v, bool flag){
    if(original.empty()){
        v.push_back(answer);
        return;
    }
    char x = original[0];
    if(original.length() == 1){
        if(flag == true)
            subsetii(answer+x, original.substr(1), v, true);
        else
            subsetii(answer, original.substr(1), v, false);
        return;
    }

    char y = original[1];
    if(x == y){
        if(flag == true){
            subsetii(answer+x, original.substr(1), v, true);
            subsetii(answer, original.substr(1), v, false);
        }
        else{
            subsetii(answer, original.substr(1), v, false);
        }
    }
    else{
        subsetii(answer+x, original.substr(1), v, true);
        subsetii(answer, original.substr(1), v, false);
    }
}

int main(){
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    vector<string> v;
    sort(str.begin(), str.end());
    subsetii("", str, v, true);
    for(int i = 0; i < v.size(); i++){
        cout << "\"" << v[i] << "\"" << endl;
    }
    return 0;
}