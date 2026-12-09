#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    if (n <= 1)
        return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}

int main() {
    int n;
    cin >> n;

    vector<int> ans;

    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            ans.push_back(i);
        }
    }

    cout << "[";

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i];

        if (i < ans.size() - 1)
            cout << ", ";
    }

    cout << "]";

    return 0;
}