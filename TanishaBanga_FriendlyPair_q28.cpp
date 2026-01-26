#include <iostream>
using namespace std;

int getDivisorsSum(int n){
    
    int sum = 0;
    
    for(int i = 1; i < n; i++){
        if(n % i == 0)
            sum = sum + i;
    }
    return sum;
}

int main ()
{
    int n1, n2;
    cin>>n1>>n2;
    
    int s1 = getDivisorsSum(n1);
    int s2 = getDivisorsSum(n2);
    
    if(s1/n1 == s2/n2)
        cout << n1 << " & " << n2 << " are friendly pairs";
    else
        cout << n1 << " & " << n2 << " are not friendly pairs";

    
}