#include <iostream>
using namespace std; 

int main (){
    int a ,b ;

    cout << "enter two numbers" << endl;
    cin >> a >> b ;

    while (b != 0){
        int rem = a%b ;

        a = b ;
        b = rem ;
    }

    cout <<" Gcd =" << a ;
    return 0 ; 
}