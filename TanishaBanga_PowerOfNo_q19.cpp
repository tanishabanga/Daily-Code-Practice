#include<bits/stdc++.h>
using namespace std;

int main() 
{
    double b;
    cin>>b;

    int e;
    cin>>e;
    
    double result = 1;
    
    while (e > 0) {
        result *= b;
        e--;
    }
    
    while (e < 0) {
        result /= b;
        e++;
    }
    
    cout << "Result = " << result;
    
    return 0;
}