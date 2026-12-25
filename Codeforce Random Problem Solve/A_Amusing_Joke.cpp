#include<bits/stdc++.h>

using namespace std; 

int main()
{
    string a, b, c; 
    cin >> a >> b >> c;

    string new_name = a + b; 
    sort(new_name.begin(), new_name.end()); 
    sort(c.begin(), c.end()); 

    if(new_name == c) cout << "YES" << endl; 
    else cout << "NO" << endl; 
    return 0; 
}