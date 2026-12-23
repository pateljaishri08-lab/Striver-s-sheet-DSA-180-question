// Is program mein hum input string ke har character ko check karte hain. Agar character vowel hai (lowercase ya uppercase), toh usse ans string mein store kar dete hain. Consonants ko ignore kar dete hain. Finally, sirf vowels print hote hain


#include <iostream>
#include <string>
using namespace std;

int main() {

    string s;
    string ans = "";

    cout << "Enter a string: ";
    cin >> s;

    for(int i = 0; i < s.size(); i++) {

        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
           s[i] == 'o' || s[i] == 'u' ||
           s[i] == 'A' || s[i] == 'E' || s[i] == 'I' ||
           s[i] == 'O' || s[i] == 'U') {

            ans += s[i];
        }
    }

    cout << "Output: " << ans;

    return 0;
}