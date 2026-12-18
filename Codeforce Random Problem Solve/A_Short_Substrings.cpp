#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s; 
        cin >> s;
        string store = ""; 

        store.push_back(s[0]); 

        for(int i = 1; i < s.size(); i += 2)
        {
            store.push_back(s[i]); 
        }

        cout << store << endl; 
        // for(char c : s)
        // {
        //     if (store.empty() || store.back() != c)
        //     {
        //         store.push_back(c); 
        //     }
        // }
        // cout << store << endl;



        // for(int i = 0; i < s.size(); )
        // {
        //     if(i + 1 < s.size() && s[i] == s[i + 1])
        //     {
        //         store.push_back(s[i]); 
        //         i += 2; 
        //     }else 
        //     {
        //         store.push_back(s[i]); 
        //         i++; 
        //     }
        // }

        // cout << store << endl; 
    }
    return 0; 
}