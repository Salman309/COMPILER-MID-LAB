#include <iostream>
#include <string>
using namespace std;

bool check(const string &s)
{
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == 'a' || s[i] == 'b' || s[i] == 'c')
        {
            continue;
        }
        else 
        {
            return false;
        }
    }

    
    if(s.size() == 0 || s[0] != 'a') return false;

    
    for(int i = 1; i < s.size(); i++)
    {
        if(s[i] != 'b' && s[i] != 'c') return false;
    }

    return true;
}

int main()
{
    string s;
    cin >> s;
    if(check(s))
    {
        cout << "Accepted (matches a(b|c)*)" << endl;
    }
    else 
    {
        cout << "Rejected" << endl;
    }
}
