#include <iostream>
using namespace std;

int main()
{
    int a[4][4] = {
        {1, 5, 6, 9},
        {6, 2, 5, 7},
        {9, 1, 4, 2},
        {1, 5, 2, 4}
    };

    for (int i = 0; i < 4; i++)
    {
        int s = 0;

        for (int j = 0; j < 4; j++)
        {
            s += a[i][j];
        }
        cout << "Row " << i << ": " << s << '\n';
    }

    for (int j = 0; j < 4; j++)
    {
        int s = 0;
        for (int i = 0; i < 4; i++)
        {
            s += a[i][j];
        }
        cout << "Col " << j << ": " << s << '\n';
    }
    int max = 0;
    for (int i = 1; i < 4; i++)
    {
        int s = 0;
        for (int j = 0; j < 4; j++)
        {
            s += a[i][j];
            if (s > max)
            {
                max = s;
            }
        }
        cout << "Max summa stroki: " << max << '\n';
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            a[j][i]=a[i][j];
        }
        cout << "\nTransponirovanaia matriza: " << '\n';
        for (int i = 0; i < 4; i++)
        {
            for (int j = 0; j < 4; j++)
            {
                cout << a[i][j] << "\t";
                cout << '\n';
            }
        }
    }


    return 0;
}