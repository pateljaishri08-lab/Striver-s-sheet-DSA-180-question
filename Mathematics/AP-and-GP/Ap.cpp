#include<iostream>
using namespace std;

int main(){
    int a,d,n;

    cout<<"enter the first number"<< endl;
    cin>>a;

    cout<<"enter the common difference"<< endl;
    cin>>d;

    cout<<"enter the number of term"<<endl;
    cin>>n;

    for(int i = 0; i<n ; i++){
        cout<< a+i*d << " ";
    }
    return 0;
}