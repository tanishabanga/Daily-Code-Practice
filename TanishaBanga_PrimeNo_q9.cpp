#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    bool isprime= true;
    
    if(n < 2)
    {
        isprime = false;
    }
    else
    {
        for(int i=2; i < n/2; i++)
        {
            if(n % i == 0)
            {
                isprime = false;
                break;
            }
        }
    }

    string result = isprime ? "Prime":"not Prime";
    cout<<"The number " << n << " is : " << result;
    
    return 0;
}