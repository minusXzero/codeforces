#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int n;
    cin >> n; 

    int regular_off = ((n/7) * 2); 
    int max_off = regular_off; 
    int min_off = regular_off; 
    if(n % 7 == 0)
    {
        cout << min_off << " " << max_off << endl; 
        return 0; 
    }else
    {
        if(n % 7 == 6)
        {
            min_off += 1; 
            max_off += 2; 
        }else
        {
            if(n % 7 >= 2)
            {
                max_off += 2; 
            }else
            {
                max_off++; 
            }
        }
    }

    cout << min_off << " " << max_off; 


    return 0; 
}