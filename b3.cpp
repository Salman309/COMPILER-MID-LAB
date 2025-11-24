#include<bits/stdc++.h>
using namespace std;
set<char> symbol = {'a', 'b'};
set<string> epcilon(set<string> states)
{
    set<string> clo = states;
    if (states.count({"q0"}))
        clo.insert({"q1"}); 
    return clo;
}
int main()
{
    map<string, map<char, string>> dfa;
    vector<string> state = {"q0", "q1", "q2"};
    map<string, map<char, set<string>>> nfa;


    nfa["q1"]['a'] = {"q1"};
    nfa["q1"]['b'] = {"q2"};
    
    set<string> start = epcilon({"q0"});
    vector<set<string>> dfastate = {start};
    map<set<string>, bool> visited;
    while (!dfastate.empty())
    {
        set<string> cur = dfastate.back();
        dfastate.pop_back();
        if(visited[cur]) continue;
        visited[cur] = true;
        for(char sym : symbol)
        {
            set<string> nxt ;
            for(string s : cur)
            {
                for(string t : nfa[s][sym])
                {
                    nxt.insert(t);
                }
            }
            nxt = epcilon(nxt);
            if(!visited[nxt]) dfastate.push_back(nxt);

            
            cout << "{";
            for(string s : cur) cout << s;
            cout << "} ---" << sym << "--> {";
            for(string ss : nxt) cout << ss ;
            cout << "}"<<endl;

        }
    }

    
}
