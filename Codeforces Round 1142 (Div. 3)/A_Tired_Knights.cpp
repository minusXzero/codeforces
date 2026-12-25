#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int t;
    cin >> t; 
    while (t--)
    {
        int x;
        cin >> x;
        vector<int> v(x); 
        for(int i = 0; i < x; i++)
        {
            cin >> v[i]; 
        }

        // long long max_val = *max_element(v.begin(), v.end());
        // cout << max_val << endl; 
        string s = "2251799813685247"; 
        cout << s.size() << endl; 
    }
    
    return 0; 
}