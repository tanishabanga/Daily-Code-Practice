#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int num;
    cin>>num;
    
    int fact = 1;
    if(num < 0)
        cout << "Not Possible";
    else
    {
        for(int i = 1; i <= num; i++)
            fact = fact * i;
    }
    
    cout << "Factorial" << num << ": " << fact;
}