#include<bits/stdc++.h>
using namespace std;

int main()
{
    int v;
    cin >> v; 
    bool end = false; 
    for(int i = 0; i < v; i++)
    {
        int x = i + 1; 
        if(x % 2 != 0)
        {
            if(x != v)
            {
                cout << "I hate that" << " ";
            }else 
            {
                cout << "I hate it" << endl; 
            }
        }else
        {
            if(x != v)
            {
                cout << "I love that" << " ";
            }else 
            {
                cout << "I love it" << endl; 
            }
        }
    }
    return 0; 
}