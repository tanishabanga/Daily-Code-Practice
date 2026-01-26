#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int num ;
    cin>>num;
    int sum = 0;
    
    int i = 1;
       
    while(i <= num/2)  
    {
        if(num % i == 0)  
            sum = sum + i;  
        i++;  
    }  
    
    if(sum == num)
        cout << num << " is a perfect number";
    else
        cout << num << " is not a perfect number";
    
    return 0;
}