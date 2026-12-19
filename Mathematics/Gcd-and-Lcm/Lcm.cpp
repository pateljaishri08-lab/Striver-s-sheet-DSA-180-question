
#include <iostream>
using namespace std;

int main  (){
    int a , b ;

    cout << " enter two numbers " << endl;
    cin >> a >> b ;

    int x = a , y = b;
    
    while ( y != 0 ){
         int rem =  x % y ;
         x = y ;
         y = rem ;
    }

    int gcd = x ;

    int lcm = ( a/gcd)* b ;

    cout << "lcm =" << lcm;

    return 0 ; 
    
}

