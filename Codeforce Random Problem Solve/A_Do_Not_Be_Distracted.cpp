#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n; 
        string s;
        cin >> s;

        vector<bool> seen(26, false); 
        bool not_suspecious = true; 
        for(int i = 0; i < s.size(); i++)
        {
            if(i == 0 || s[i] != s[i-1])
            {
                if(seen[s[i] - 'A'])
                {
                    not_suspecious = false;
                    break;
                }
                seen[s[i] - 'A'] = true; 
            }
        }

        if(not_suspecious) cout << "YES" << endl; 
        else cout << "NO" << endl; 
    }
    
    return 0; 
}
