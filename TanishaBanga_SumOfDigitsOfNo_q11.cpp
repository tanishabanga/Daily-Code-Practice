#include<bits/stdc++.h>
using namespace std;

int main ()
{
    int n;
    cin>>n;

    int sum = 0;
 
    cout <<"\nThe number is: " << n; 
 
    while(n!=0){
        sum += n % 10;
        n = n / 10;
    }
 
    cout <<"\nSum of digits: " << sum;
 
    return 0;
}