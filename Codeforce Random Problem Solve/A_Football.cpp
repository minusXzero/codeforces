#include<bits/stdc++.h>

using namespace std;

int main()
{
    string s; 
    cin >> s;

    int count = 1; 
    char c = s[0]; 
    bool dangerous = false;
    for(int i = 1; i < s.size();i++)
    {
        if(c == s[i])
        {
            count++; 
            if(count >= 7) 
            {
                dangerous = true; 
                break;
            }
        }else
        {
            c = s[i]; 
            count = 1; 
        }
    }

    if(dangerous) cout << "YES" << endl; 
    else cout << "NO" << endl; 
    return 0; 
}