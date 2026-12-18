#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n); 

    int even = 0, odd = 0, even_pos = 0, odd_pos = 0; 
    for(int i = 0; i < n; i++)
    {
        cin >> v[i]; 
        if(v[i] % 2 == 0)
        {
            even++; 
            even_pos = i + 1; 
        }else
        {
            odd++; 
            odd_pos = i + 1; 
        }
    }

    if(even == 1)
    {
        cout << even_pos << endl; 
    }else
    {
        cout << odd_pos << endl; 
    }
    

    return 0;
}
