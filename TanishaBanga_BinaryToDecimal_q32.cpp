#include<bits/stdc++.h>
using namespace std;

int getDecimal(long long num)
{
    int i = 0, decimal= 0;
    
    while (num!=0)
    {
        int digit = num % 10;
        decimal += digit * pow(2,i);

        num /= 10;
        i++;
    }
    return decimal;
}

int main()
{
    long long b;
    cin>>b;
    
    cout << getDecimal(b);   
    
    return 0;
}