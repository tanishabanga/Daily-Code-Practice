#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n){
    int count = 0;

    if(n < 2)
        return false;
    
    for(int i = 2;i < n/2; i++) 
    { 
        if(n % i == 0) 
            return false;
    }
    
    return true;
}

int main()
{
    int n1, n2;
    cin>>n1>>n2;
    
    for(int i = n1; i <= n2; i++){
        if(isPrime(i)){
            cout << i << " ";
        }
    }

    return 0;

}