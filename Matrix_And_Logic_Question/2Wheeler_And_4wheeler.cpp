// Humein total vehicles aur total wheels ki quantity di gayi hai. Humein calculate karna hai ki total vehicles mein kitne Two Wheelers (2 पहियों वाले वाहन) aur kitne Four Wheelers (4 पहियों वाले वाहन) hain.


#include<iostream>
using namespace std;

int main()
{
    int vehicles, wheels;
    int two, four;

    cout << "Enter total vehicles: ";
    cin >> vehicles;

    cout << "Enter total wheels: ";
    cin >> wheels;

    four = (wheels - 2 * vehicles) / 2;
    two = vehicles - four;

    if(wheels % 2 != 0 || four < 0 ||
       two < 0 || four > vehicles ||
       2 * two + 4 * four != wheels)
    {
        cout << "Invalid input";
    }
    else
    {
        cout << "Two Wheelers = " << two << endl;
        cout << "Four Wheelers = " << four << endl;
    }

    return 0;
}