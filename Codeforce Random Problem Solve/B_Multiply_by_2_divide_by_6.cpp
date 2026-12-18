#include<bits/stdc++.h> 
using namespace std; 

void minimum_moves(long long int x)
{
    if(x == 1)
    {
        cout << "0" << endl;
        return;  
    }

    int count = 0; 
    int multiply_count = 0; 
    while (x > 1 && multiply_count <= 1)
    {
        if(x % 6 == 0)
        {
            x /= 6; 
            count++; 
            multiply_count = 0; 
        }else {
            x *= 2; 
            count++; 
            multiply_count++; 
        }
    }

    if(multiply_count > 1)
    {
        cout << "-1" << endl; 
    }else
    {
        cout << count << endl; 
    }
    
};
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long int x;
        cin >> x; 
        minimum_moves(x); 
    }
    
    return 0; 
}