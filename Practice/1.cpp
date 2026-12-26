#include<bits/stdc++.h>

using namespace std; 

int reverse_digit(int n)
{
    int digit = 0; 
    while (n > 0)
    {
        digit = digit * 10 + n % 10; 
        n /= 10; 
    }

    return digit; 
    
}; 
int main()
{
    int a, b;
    cin >> a >> b;

    int b_rev = reverse_digit(b); 

    cout << a + b_rev << endl; 
    return 0; 
}