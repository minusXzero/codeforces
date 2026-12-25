#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int n, m, a, b;
    cin >> n >> m >> a >> b;

    int single_pase = a * n;
    int rem = n % m;
    int speacial_pase = (n / m) * b + min(rem * a, b);
    
    if(single_pase < speacial_pase)
    {
        cout << single_pase << endl; 
    }else
    {
        cout << speacial_pase << endl; 
    }
    return 0; 
}