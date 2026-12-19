#include<bits/stdc++.h>

using namespace std; 
int main()
{
    string s; 
    cin >> s; 

    bool lucky = true; 
    if(stoi(s) % 4 == 0 || stoi(s) % 7 == 0 || stoi(s) % 47 == 0 || stoi(s) % 744 == 0)
    {
        cout << "YES" << endl; 
        return 0; 
    }else
    {
        for(char c : s)
        {
            if(c != '7' && c != '4')
            {
                lucky = false; 
                break;
            }
        }
    }

    if(lucky) cout << "YES" << endl; 
    else cout << "NO" << endl; 
}