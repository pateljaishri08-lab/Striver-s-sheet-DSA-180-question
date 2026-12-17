#include <iostream>
#include <string>
using namespace std; 


int main(){
    string b ;

    cout <<"enter the binary number:";
    cin >> b;

    int ans =0 ;

    for (int i = 0 ; i< b.length() ; i++){
        ans = ans*2 + b[i] - '0';
    }

    cout << "decimal number = " << ans << endl;

    return 0;
}