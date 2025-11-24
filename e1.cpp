#include <iostream>
#include <string>
#include<regex>
using namespace std;
int main()
{
    string s;
    cin >> s;
    regex id("^[A-Za-z_][A-Za-z0-9_]*$");
    if(regex_match(s,id))
    {
        cout << "valid Identifier " << endl;

    }
    else {
        cout << "Invalid Identifier" << endl;
    }

}