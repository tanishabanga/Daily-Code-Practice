#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int n;
    cin>>n;
    int reverse = 0;
    cout <<"\nThe number is"<<n; 
  
    while(n != 0)
    {
        int rem = n % 10;
        reverse = reverse * 10 + rem;
        n /= 10;
    };
    
    cout <<"\nReversed Number: "<<reverse;
    
    return 0;
}