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

        int count = 0; 
        int i = 0, j = 1; 
        while(i <= s.size())
        {
            if(j < s.size() && s[i] == s[j])
            {
                j++; 
            }else
            {
                if(j - i >= 2)
                {
                    count++; 
                }
                i = j; 
                j = i + 1; 
            }
        }
        cout << count << endl; 
    }
    
}