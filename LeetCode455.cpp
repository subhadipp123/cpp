#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int AssignCookies(vector<int>& g, vector<int>& s){
    sort(g.begin(), g.end());
    sort(s.begin(), s.end());
    int i = 0;
    int j = 0;
    int count = 0;
    int n = g.size();
    int m = s.size();
    while(i < n && j < m) {
        if(s[j] >= g[i]) {
            count++;
            i++;
            j++;
        }
        else j++;
    }
    return count;
}
int main() {
    int n;
    cout<<"Enter number of children: ";
    cin >> n;
    vector<int> g(n);
    cout<<"Enter values: ";
    for(int i = 0; i < n; i++) {
        cin >> g[i];
    }
    int m;
    cout<<"Enter number of cookies: ";
    cin >> m;
    vector<int> s(m);
    cout<<"Enter values: ";
    for(int i = 0; i < m; i++) {
        cin >> s[i];
    }
    cout<<"Output is: ";
    cout<<AssignCookies(g,s);
    return 0;
}

// LeetCode 455 