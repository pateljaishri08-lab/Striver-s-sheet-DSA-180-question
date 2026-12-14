#include<iostream>
using namespace std;

int main(){
    int a,r,n ;

    cout << "enter the first term"<<endl;
    cin>>a;

    cout << "enter the common ratio"<< endl;
    cin>>r;

    cout << "enter the number of term"<< endl;
    cin>>n;

    int term = a;

    for(int i=0 ; i<n ; i++){
        cout << term <<  " " << endl;

        term = term*r ;

    }
    return 0 ;

}