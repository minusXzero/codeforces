#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int t;
    cin >> t; 
    while (t--)
    {
        vector<int> x(7); 
        int max_value = INT_MIN;
        int store = 0; 
        for(int i = 0; i < 7; i++)
        {
            cin >> x[i]; 
            if(max_value < x[i]) max_value = x[i]; 
        }
        bool find = false; 
        for(int i = 0; i < 7; i++)
        {
            if(x[i] == max_value && !find)
            {
                store += max_value;
                find = true;  
            }else
            {
                store += (x[i] * -1); 
            }
        }

        cout << store << endl; 
    }
    
    return 0; 
}