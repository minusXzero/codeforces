#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n); 
        int sum = 0; 
        for(int i = 0; i < n; i++)
        {
            cin >> v[i]; 
            sum += v[i]; 
        }
        // int value = sum % 10; 
        if(sum % 2 == 0) cout << "NO" << endl; 
        else cout << "YES" << endl;
    }
    
}