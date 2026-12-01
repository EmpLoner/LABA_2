#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {5, 2, -7, 9, -4}; //сам массив
    int n = sizeof(arr)/sizeof(arr[0]); //позволяет вычислить количество элементов в массиве

    int sump = 0; //переменная суммы положительных чисел в массиве
    int counm = 0;//переменная количествы отрицательных чисел
    int maxVal = arr[0];//максимальное число в массиве
    int maxIdx = 0;//максимальный индекс максимального числа в массиве
    int minVal = arr[0];//анологично максимальному
    int minIdx = 0;

    for (int i = 0; i < n; i++)//цикл
    {
        int val = arr[i];//подбираем числа из массива 
        if (val>0)
        {
            sump += val;//если число больше нуля, то прибовляем к переменной суммы
        }
        if (val<0)
        {
            counm++;//если число меньше нуля, то счётик прибавляется на один
        }
        if (val < minVal)
        {
            minVal = val;//находим максимальное число массива и его индекс.
            minIdx = i;
        }
        if (val > maxVal)
        {
            maxVal=val;//анологично с максимальному
            maxIdx = i;
        }
    }
    cout << "Summa polozitelnih: " << sump << '\n';//общий вывод
    cout << "Colitestvo otrizatelnix: " << counm << '\n';
    cout << "Min: " << minVal << "Index min: " << minIdx << '\n';
    cout << "Max: " << maxVal << "Index max: " << maxIdx << '\n';
    
    cout << "Kratnoe trem: ";
    bool vau = false;

    for (int i = n - 1; i >= 0; --i)//цикл для нахождения кратности числа на 3
    {
        if (arr[i]%3==0)
        {
            cout << arr[i] << " ";
            vau = true;
        }
    }
    if (!vau)//если число не кратно трём, то не выводим ответ получается
    {

    } else
    {
        cout << '\n';
    }
    return 0;
}