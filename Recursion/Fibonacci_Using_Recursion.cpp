#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int E;
    cin >> E;

    stack<int> st;
    unordered_map<int, int> freq;

    while (E--) {
        char ch;
        cin >> ch;

        if (ch == 'P') {
            int code;
            cin >> code;

            st.push(code);
            freq[code]++;
        }
        else if (ch == 'R') {

            if (st.empty()) {
                cout << "EMPTY\n";
            }
            else {
                int code = st.top();
                st.pop();

                freq[code]--;

                if (freq[code] == 0) {
                    freq.erase(code);
                }

                cout << code << " " << freq.size() << "\n";
            }
        }
    }

    return 0;
}