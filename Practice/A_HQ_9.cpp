#include<bits/stdc++.h>
using namespace std; 

int main()
{
    string s;
    cin >> s;

    string demo = "HQ9"; 
    
    if (s.find_first_of(demo) != std::string::npos)
    {
        cout << "YES" << endl; 
    }else{
        cout << "NO" << endl; 
    }
    return 0; 
}