#include <iostream>
#include <string>
#include <cctype>
using namespace std;
bool palindrome(const string& str, int i, int j) {
    if (i >= j) return true;
    unsigned char left = str[i];
    unsigned char right = str[j];
    // Skip spaces and punctuation.
    if (!isalnum(left)) return palindrome(str, i + 1, j);
    if (!isalnum(right)) return palindrome(str, i, j - 1);
    if (tolower(left) != tolower(right)) return false;
    return palindrome(str, i + 1, j - 1);
}

int main() {
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    int n = str.size();
    cout << boolalpha << palindrome(str, 0, n - 1) << '\n';
    return 0;
}