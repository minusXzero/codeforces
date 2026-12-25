#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, d, l, r, k; 
        cin >> a >> d >> l >> r >> k; 

        int scheduled = a; 
        int actual_ring = 0;

        for (int ring = 1; ring <= k; ring++)
        {
            if (scheduled >= l && scheduled <= r)
            {
                actual_ring = r + 1;
            }
            else
            {
                actual_ring = scheduled;
            }

            scheduled = actual_ring + d;
        }

        cout << actual_ring << endl; 
    }
    
    return 0; 
}
