#include<bits/stdc++.h>

using namespace std; 

int main()
{
    string s; 
    getline(cin, s); 
    for (char& ch : s) 
    {
        ch = tolower(static_cast<unsigned char>(ch));
    }
    bool vowel = false; 
    for(char c : s)
    {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y') 
        {
            vowel = true; 
        } else if(c == ' ' || c == '?'){
            continue;
        }else
        {
            vowel = false; 
        }
    }
    if(vowel) cout << "YES" << endl; 
    else cout << "NO" << endl; 
}