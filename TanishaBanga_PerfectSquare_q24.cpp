#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int low = 0, high = n;

    while (low <= high) {
        long long mid = low + (high - low) / 2;

        if (mid * mid == n) {
            cout << "Perfect Square";
            return 0;
        } else if (mid * mid < n) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    cout << "Not a Perfect Square";
    return 0;
}