#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int t;
    cin >> t;
    vector<int> v(t); 
    int min_val = INT_MAX; 
    int max_val = INT_MIN; 
    int min_pos = -1; 
    int max_pos = -1; 
    for(int i = 0; i < t; i++)
    {
        cin >> v[i]; 
        if(v[i] <= min_val) 
        {
            min_val = v[i]; 
            min_pos = i; 
        }
        if(v[i] > max_val) 
        {
            max_val = v[i]; 
            max_pos = i; 
        }
    }

    int swaps = max_pos + (t - 1 - min_pos);
    if(max_pos > min_pos) 
    {
        swaps--;
    }
    cout << swaps << endl;

}