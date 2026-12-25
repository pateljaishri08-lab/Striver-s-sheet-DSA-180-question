// Is program mein humein ek array diya gaya hai. Humein array ke elements ko left to right traverse karna hai aur count karna hai ki maximum element kitni baar naye maximum ke roop mein appear hua hai.

// Important: Ye code array mein maximum value kitni baar repeat hui hai, ye count nahi karta. Ye count karta hai ki left se right jaate waqt kitni baar ab tak ka maximum element change hua.


#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxValue = arr[0];
    int count = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxValue) {
            count++;
            maxValue = arr[i];
        }
    }

    cout << count << endl;

    return 0;
}