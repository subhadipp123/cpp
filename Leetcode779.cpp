#include <iostream>
using namespace std;
int kthGrammar(int n, int k) {
    if (n == 1) return 0;
    if(n%2==0){
        int PrevAns = kthGrammar(n-1, k/2);
        if(PrevAns == 0) return 1;
        else return 0;
    }
    else{
        int PrevAns = kthGrammar(n-1, (k/2)+1);
        return PrevAns;
    }
}

int main() {
    int n, k;
    cout<<"Enter row and kth symbol: ";
    cin >> n >> k;

    cout << kthGrammar(n, k) << '\n';
    return 0;
}