// Reverse String ka matlab hota hai kisi string ke characters ka order ulta (reverse) kar dena.


#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string s = "hello";

    reverse(s.begin(), s.end());

    cout << s;

    return 0;
}