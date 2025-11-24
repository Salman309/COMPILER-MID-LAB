#include<bits/stdc++.h>
using namespace std;
set<char> symbol = {'0','1'};
int main()
{
    map<string , map<char,string>> dfa;
    vector<string> state = {"A","B","C"};
    map<string , map<char, set<string>>> nfa;
   
    nfa["A"]['0'] = {"A","B"};
    nfa["A"]['1'] = {"A"};
    nfa["B"]['0'] = {"C"};
    nfa["B"]['1'] = {"B"};
    nfa["C"]['0'] = {"C"};
    nfa["C"]['1'] = {"C"};
   
    set<string> start = {"A"};
    vector <set<string>> dfaStates ={start};
    map<set<string>,bool> visited;
    cout << "DFA Transistion : " << endl;
    
    while(!dfaStates.empty())
    {
        set<string> cur = dfaStates.back();
        dfaStates.pop_back();
        if(visited[cur]) continue;
        visited[cur] = true;
        for(char sym : symbol)
        {
            set<string> next;
            for(string s : cur)
            {
                for(string t : nfa[s][sym]) 
                {
                    next.insert(t);
                }
            }
            if(!visited[next]) dfaStates.push_back(next);
            
         cout << "{";
            for (string s : cur) cout << s; 
            cout << "} --" << sym << "--> {";
            for (string s : next) cout << s; 
        }
       
    }
 
}