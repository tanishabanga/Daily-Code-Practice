#include <bits/stdc++.h>  
using namespace std;

int main ()
{
    int n1, n2;
    cin>>n1>>n2;
 
    if (n1 == n2)
        cout << "both are equal";
    else
        cout << max(n1,n2) << " is greater";

    return 0;
}