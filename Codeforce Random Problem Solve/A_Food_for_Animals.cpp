#include<bits/stdc++.h>
using namespace std; 

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int a, b, c, x, y; 
        cin >> a >> b >> c >> x >> y; 

        bool possible = false;
        if(a >= x && b >= y)
        {
            possible = true; 
        }else
        {
            bool dog = false;
            bool cat = false; 
            if(a >= x) dog = true; 
            if(b >= y) cat = true; 

            if(!dog && !cat)
            {
                int dog_need = x - a; 
                int cat_need = y - b; 

                if(c >= (dog_need + cat_need)) possible = true;  
            }else if(!dog)
            {
                if(c >= (x - a)) possible = true;  
            }else if(!cat)
            {
                if(c >= (y - b)) possible = true; 
            }
        }

        if(possible) cout << "YES" << endl; 
        else cout << "NO" << endl; 
    }
    
}