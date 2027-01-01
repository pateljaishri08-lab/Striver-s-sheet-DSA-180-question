//  Kisi number ka factorial nikalne ke liye us number ko usse chhote saare positive integers se multiply karte hain.




#include <iostream>
using namespace std;

int factorial(int n) {
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int main() {
    int n;
    cin >> n;

    cout << factorial(n);

    return 0;
}