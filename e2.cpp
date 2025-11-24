#include <iostream>
#include <string>
#include<regex>
using namespace std;
int main()
{
     string s;
     cin >> s;
    regex integer("^[+-]?[0-9]+$");
    if(regex_match(s,integer))
    {
        cout << "Valid Integer "<< endl;
    }
    else{
        cout << "Invalid Integer " << endl;
    }
}