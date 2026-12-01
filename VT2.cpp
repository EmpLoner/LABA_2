#include <iostream>
using namespace std;

int main()  
{
    long long nom;
    cin >> nom;

    int result = -1;

    while (nom>0)
    {
        int digit = nom%10;
        if (digit % 3 == 0 && digit != 0)
        {
            result = digit;
            break;
        }
        nom /= 10;
    }
    cout << result << '\n';

    return 0;
}