
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 153;
    int temp = n;
    int sum = 0;

    int digits = to_string(n).length();

    while (temp > 0) {
        int digit = temp % 10;

        sum += pow(digit, digits);

        temp = temp / 10;
    }

    if (sum == n)
        cout << "Armstrong Number";
    else
        cout << "Not Armstrong Number";

    return 0;
}
