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

    if(s.size() == 0) return true; // empty string is allowed by a*

    if(s[0] == 'a')
    {
        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] != 'a') return false;
        }
        return true;
    }

    if(s.size() == 2 && s[0] == 'b' && (s[1] == 'a' || s[1] == 'b'))
        return true;

    return false;
}

int main()
{
    string s;
    cin >> s;
    if(check(s))
    {
        cout << "Accepted (matches a* | b(a|b))" << endl; // aaaa or ba or bb
    }
    else 
    {
        cout << "Rejected" << endl;
    }
}
