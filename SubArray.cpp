#include<iostream>
#include<vector>
using namespace std;
void subarray(vector<int> answer, vector<int>& original, int index){
    if(index == original.size()){
        cout << "{ ";
        for(int i = 0; i < answer.size(); i++){
            cout << answer[i] << " ";
        }
        cout << "}" << endl;
        return;
    }
    subarray(answer, original, index+1);
    if(answer.size()==0 || (original[index-1] == answer[answer.size()-1])){
    answer.push_back(original[index]);
    subarray(answer, original, index+1);
    }
}

int main(){
    int n;
    cout << "Enter array size: ";
    cin >> n;
    vector<int> original(n);
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++){
        cin >> original[i];
    }
    vector<int> answer;
    subarray(answer, original, 0);
    return 0;
}
// subarray 