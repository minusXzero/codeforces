#include<bits/stdc++.h>

using namespace std; 

int main()
{
    string s; 
    cin >> s;

    vector<string> store; 
    string str = ""; 
    for(int i = 0; i < s.size();)
    {
        if(i + 2 < s.size() && s[i] == 'W' && s[i + 1] == 'U' && s[i + 2] == 'B')
        {
            if(!str.empty())
            {
                store.push_back(str); 
                str.clear(); 
            }
            i += 3; 
        }else
        {
            str.push_back(s[i]);
            i++; 
        }
    }

    if(!str.empty())
    {
        store.push_back(str); 
    }
    for(int i = 0; i < store.size(); i++)
    {
        cout << store[i] << (i + 1 < store.size() ? " " : "\n"); 
    }

    
}