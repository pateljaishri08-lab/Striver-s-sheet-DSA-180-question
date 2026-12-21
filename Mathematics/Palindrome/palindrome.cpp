// Palindrome Number: Aisa number jo reverse karne par bhi same rahta hai, use Palindrome Number kehte hain.


#include <iostream>
using namespace std; 

int main(){
    int n ;

    cout << "enter a number "<< endl;
    cin >> n ;

    if  (n < 0){
        n = - n ;
    }

    int original = n ;
    int reverse  = 0 ;

    while ( n > 0 ){
        int digit = n % 10;
        reverse = reverse * 10 + digit ;
        n = n / 10 ;

    }

    if ( original == reverse ){
        cout << " palindrome number "<< endl ;

    }
    else{
        cout << " not palindrome number "<< endl;
    }

    return 0 ; 
}