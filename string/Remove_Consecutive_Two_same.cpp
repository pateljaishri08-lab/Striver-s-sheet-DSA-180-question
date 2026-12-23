// String mein jo same characters ek saath (consecutively) aate hain, unhe remove karna adjacent duplicates removal kehlata hai. Removal ke baad naye adjacent duplicates ban sakte hain, toh unhe bhi remove karte hain.

//  thoda doubt h esme output aane m 



#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    
    cout << "Enter a string: ";
    cin >> s;
    
    string ans = "";
    
    for(int i = 0; i < s.size(); i++) {
        
        if(ans.size() > 0 && ans.back() == s[i]) {
            ans.pop_back();
        }
        else {
            ans.push_back(s[i]);
        }
    }
    
    if(ans.empty()) {
        cout << "-1";
    }
    else {
        
        cout << ans;
    }
    
    return 0;
} 