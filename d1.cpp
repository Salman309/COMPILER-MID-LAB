#include <iostream>
#include <sstream>
#include <cctype>
#include <vector>
using namespace std;
bool iskeyword (const string &s)
{
    return (s == "int" || s == "float" || s == "if" || s == "else");
}
bool isoperator(char c)
{
    return( c =='+' || c =='-'|| c=='*' || c == '/' || c == '=');
}
bool isseparator(char c)
{
    return ( c ==',' || c == ';' || c == '(' || c == ')');
}
int main()
{
    string code = "int x = y + 45;";
    vector<string> tokens;
    string token ;
    cout << "input : " << code << endl << endl << "token : " << endl;
    for(int i = 0; i<code.size(); i++)
    {
        char c = code[i];
        if(isspace(c))
        {
            continue;
        }
        if(isalpha(c)) 
        {
            token = "";
            while(isalnum(code[i])) 
            {
              token +=code[i];
              i++;
            }
            i--;
            if(iskeyword(token)) 
            {
                cout << "<keyword : " << token << ">" << endl;
            }
            else{
              cout << "<Identifier : " << token << ">" << endl;

            }
        }
        else if(isdigit(c))
        {
            token = "";
            while (isdigit(code[i]))
            {
                token +=code[i];
                i++;
            }
            i--;
            cout << "< Number : " << token << ">" << endl;// 
            
        }
        else if(isoperator(c))
        {
            cout << "< Operator : " << c << ">" << endl;
        }
        else if(isseparator(c))
        {
            cout << "< Separator : " << c << "> " << endl;
        }
        else {
            cout << "Unknown" << endl;
        }
    }


}#include <iostream>
#include <sstream>
#include <cctype>
#include <vector>
using namespace std;
bool iskeyword (const string &s)
{
    return (s == "int" || s == "float" || s == "if" || s == "else");
}
bool isoperator(char c)
{
    return( c =='+' || c =='-'|| c=='*' || c == '/' || c == '=');
}
bool isseparator(char c)
{
    return ( c ==',' || c == ';' || c == '(' || c == ')');
}
int main()
{
    string code = "int x = y + 45;";
    vector<string> tokens;
    string token ;
    cout << "input : " << code << endl << endl << "token : " << endl;
    for(int i = 0; i<code.size(); i++)
    {
        char c = code[i];
        if(isspace(c))
        {
            continue;
        }
        if(isalpha(c)) 
        {
            token = "";
            while(isalnum(code[i])) 
            {
              token +=code[i];
              i++;
            }
            i--;
            if(iskeyword(token)) 
            {
                cout << "<keyword : " << token << ">" << endl;
            }
            else{
              cout << "<Identifier : " << token << ">" << endl;

            }
        }
        else if(isdigit(c))
        {
            token = ""; 
            while (isdigit(code[i]))
            {
                token +=code[i];
                i++;
            }
            i--;
            cout << "< Number : " << token << ">" << endl;// 
            
        }
        else if(isoperator(c))
        {
            cout << "< Operator : " << c << ">" << endl;
        }
        else if(isseparator(c))
        {
            cout << "< Separator : " << c << "> " << endl;
        }
        else {
            cout << "Unknown" << endl;
        }
    }


}