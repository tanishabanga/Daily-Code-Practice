#include <bits/stdc++.h>
using namespace std;

int main() {
    int num;
    cin >> num;

    int sum = 1;

    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) {
            sum += i;
            if (i != num / i)
                sum += num / i;
        }
    }

    if (num > 1 && sum > num)
        cout << "Abundant Number";
    else
        cout << "Not an Abundant Number";

    return 0;
}
