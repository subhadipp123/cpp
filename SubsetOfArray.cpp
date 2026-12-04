#include<iostream>
#include<vector>
using namespace std;
void subsets(vector<int> answer, vector<int>& original, int index){
    if(index == original.size()){
        cout << "{ ";
        for(int i = 0; i < answer.size(); i++){
            cout << answer[i] << " ";
        }
        cout << "}" << endl;
        return;
    }
    subsets(answer, original, index+1);
    answer.push_back(original[index]);
    subsets(answer, original, index+1);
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
    subsets(answer, original, 0);
    return 0;
}
// subset of an array/vector.