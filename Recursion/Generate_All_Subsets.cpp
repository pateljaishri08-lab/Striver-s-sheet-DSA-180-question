// Given string ke har character ko ya toh select karna hai ya skip karna hai. In dono choices se saare possible subsets generate hote hain.




#include <iostream>
#include <vector>
using namespace std;

void subsets(string s, int index, string current) {
    if (index == s.length()) {
        cout << "\"" << current << "\"" << endl;
        return;
    }

    subsets(s, index + 1, current);

    subsets(s, index + 1, current + s[index]);
}

int main() {
    string s;
    cin >> s;

    subsets(s, 0, "");

    return 0;
}