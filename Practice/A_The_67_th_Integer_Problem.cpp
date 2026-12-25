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
        int y = x + 1; 
        bool x_range = false; 
        bool y_range = false; 

        if(x >= -67 && x <= 67) x_range = true; 
        if(y >= -67 && y <= 67) y_range = true; 
        if(x_range)
        {
            if(y_range)
            {
                cout << max(x,y) << endl; 
            }else
            {
                cout << min(x,y) << endl; 
            }
        }else
        {
            return 0; 
        }
    }
    
    return 0; 
}