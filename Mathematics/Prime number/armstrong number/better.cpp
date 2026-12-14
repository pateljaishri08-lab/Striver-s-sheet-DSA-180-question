#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 153;
    int temp = n;
    int sum = 0;
    int digts = 0;

    int x = n;
    while( x > 0){
        digits++;
        x = x/10;
    }

    while(temp > 0 ){
        int digit = temp % 10;
        int power = 1;

        for ( int i = 0; i< digits ; i++){
            power = power*digit;
        }
        sum += power;
        temp = temp / 10;
    }

    if (sum == n)
        cout << "Armstrong Number" << endl;
    else
        cout << "Not Armstrong Number" << endl;

    return 0;
}