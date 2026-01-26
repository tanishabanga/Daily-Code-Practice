#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int n;
    cin>>n;

    int reverse = 0, temp;
    cout <<"\nThe number is: "<<n; 
   
 
    temp = n;
    while(temp != 0)
    {
        int rem = temp % 10;
        reverse = reverse * 10 + rem;
        temp /= 10;
    };
    
    if (n == reverse)
        cout << n << " is Palindrome";
    else
        cout << n << " is not a Palindrome";

    return 0;

}