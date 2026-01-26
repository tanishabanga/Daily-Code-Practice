#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int start, end;

    cin >> start;
    cin >> end;

    cout << "Armstrong numbers between " << start << " and " << end << " are:\n";

    for (int num = start; num <= end; num++) {
        int temp = num, sum = 0, digits = 0;

        while (temp != 0) {
            temp /= 10;
            digits++;
        }

        temp = num;

        while (temp != 0) {
            int rem = temp % 10;
            sum += pow(rem, digits);
            temp /= 10;
        }

        if (sum == num)
            cout << num << " ";
    }

    return 0;
}
