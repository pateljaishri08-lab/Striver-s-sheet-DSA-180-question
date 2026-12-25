// Transpose of a Matrix ka matlab hota hai kisi matrix ki rows ko columns mein aur columns ko rows mein convert karna.



#include <iostream>
using namespace std;

int main()
{
    int n[3][3], i, j;

    cout << "Enter Matrix Elements:" << endl;

    // Taking input
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> n[i][j];
        }
    }

    cout << "Transpose of Matrix:" << endl;

    // Printing transpose
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cout << n[j][i] << " ";
        }

        cout << endl;
    }

    return 0;
}