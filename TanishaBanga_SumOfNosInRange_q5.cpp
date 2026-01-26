#include<iostream>
using namespace std;
int main()
{
    int n1, n2;
    cin>>n1>>n2;
    int sum = n2*(n2+1)/2 - n1*(n1+1)/2 + n1;
    cout << sum;
    return 0;
}