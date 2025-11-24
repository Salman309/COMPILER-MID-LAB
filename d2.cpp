#include <iostream>
#include <cctype>
#include <string>
using namespace std;
bool iskeyword(const string &s)
{
    string keywords[] = {"int", "float", "double", "char", "void",
                         "if", "else", "while", "for", "return",
                         "long", "short", "class", "struct"};
    for (string k : keywords)
    {
        if (s == k)
            return true;  
    }
     return false;
}
int main()
{
    string code = "int x = y + num1; float value = x + 10;";
    int identifierCount = 0;
    string token = "";
    cout << "input : " << code << endl
         << endl  
         << "token : " << endl;
    for (int i = 0; i < code.size(); i++)
    {
        char c = code[i];
        if (isspace(c))
        {
            continue;
        }
        if (isalpha(c) || c == '_')
        {
            token = "";
            while (isalnum(code[i]) || code[i] == '_')
            {
                token += code[i];
                i++;
            }
            i--;
            if (!iskeyword(token))
            {
                cout << "Identifier found : " << token << endl;
                identifierCount++;
            }
        }
    }
    cout << "Total Indentifier : " << identifierCount << endl;
}