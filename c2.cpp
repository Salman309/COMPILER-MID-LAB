#include <iostream>
#include <string>
using namespace std;

bool check(const string &s)
{
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == 'a' || s[i] == 'b')
        {
            continue;
        }
        else 
        {
            return false;
        }
    }

    int n = s.size();
    if(n == 0 || s[n-1] != 'a') return false;

    int i = 0;
    while(i < n - 1)
    {
        if(s[i] == 'b') i++;
        else if(s[i] == 'a' && i+1 < n-1 && s[i+1] == 'b') i += 2;
        else return false;
    }

    return true;
}

int main()
{
    string s;
    cin >> s;
    if(check(s))
    {
        cout << "Accepted (matches (ab+b)*a)" << endl; // ab or b repeat then a
    }
    else 
    {
        cout << "Rejected" << endl;
    }
}
