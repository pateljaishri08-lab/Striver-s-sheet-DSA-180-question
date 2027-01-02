//  Permutation ka matlab hai given string ke characters ko alag-alag order mein arrange karna. Har character ki position change karke saare possible arrangements print karna



#include <iostream>
#include <algorithm>
using namespace std;

void permutations(string &s, int index) {
    if (index == s.length()) {
        cout << s << endl;
        return;
    }

    for (int i = index; i < s.length(); i++) {
        swap(s[index], s[i]);

        permutations(s, index + 1);

        swap(s[index], s[i]);
    }
}

int main() {
    string s;
    cin >> s;

    permutations(s, 0);

    return 0;
}
