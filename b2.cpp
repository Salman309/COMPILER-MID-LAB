#include <iostream>
#include <string>
using namespace std;
bool check(const string &s)
{
    for(int i = 0; i<s.size(); i++)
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
    if(s.size() < 3) return false;
    else return ( s[n-3] == 'a' && s[n-2] == 'b' && s[n-1] == 'b');
}
int main()
{
    string s ;
    cin >> s;
    if(check(s))
    {
        cout << "Accepted (matches (a|b)*abb)" << endl;// a or b or kich na abb 
    }
    else 
    {
        cout << "Rejected" << endl;
    }
}