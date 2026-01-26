#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int n1, n2, n3;
    cin>>n1>>n2>>n3;
    
    int result;

    result =  max(n1,max(n2, n3));
    
    cout << result << " is the largest";

 
    return 0;
}
