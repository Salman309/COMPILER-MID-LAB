#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    
    for (char c : s) {
        if (c != 'a' && c != 'b') {
            cout << "REJECTED: String contains characters other than a or b!" << endl;
            return 0;
        }
    }

  
    for (int i = 0; i < s.size() - 1; i++) {
        if (s[i] == 'b' && s[i+1] == 'b') {
            cout << "REJECTED: Contains consecutive b's!" << endl;
            return 0;
        }
    }

    
    cout << "ACCEPTED: Valid string with no consecutive b's" << endl;
    return 0;
}
