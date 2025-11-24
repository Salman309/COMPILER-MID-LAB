#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cout << "Enter a binary string: ";
    cin >> s;

    
    for (char c : s) {
        if (c != '0' && c != '1') {
            cout << "REJECTED: Not a binary string!\n";
            return 0;
        }
    }

    
    int n = s.size();
    if (n >= 2 && s[n-2] == '0' && s[n-1] == '1') {
        cout << "ACCEPTED: Valid binary string ending with 01\n";
    } else {
        cout << "REJECTED: Binary string does not end with 01\n";
    }

    return 0;
}
