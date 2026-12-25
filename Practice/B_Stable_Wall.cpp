#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int t;
    cin >> t; 
    while (t--)
    {
        int n, m;
        cin >> n >> m; 

        char arr[n][m]; 

        for(int i = 0; i < n; i++)      
        {
            for(int j = 0; j < m; j++)  
            {
                cin >> arr[i][j]; 
            }
        }

        bool stable = false; 
        for(int i = 0; i < n; i++)
        {
            int value = arr[i][0]; 
            bool row_same = true; 
            for(int j = 1; j < m; j++)
            {
                if(value != arr[i][j])
                {
                    row_same = false;
                    break;
                }
            }

            if(row_same) 
            {
                stable = true; 
                break;
            }
        }

        if(stable) cout << "YES" << endl; 
        else cout << "NO" << endl; 
    }
    
    return 0; 
}
