#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int k;
    cout << "Vedite k: ";
    cin >> k;
    vector<int> v;
    for(int i=0; i < k; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }
    vector<int> res;
    int T = 10;
    for (int x : v)
    {
        if (abs(x)>=T)
        {
            res.push_back(x);
        }
    }
    for (int x : res)
    {
        cout << x << " ";
    }
    cout << endl;

    vector<int> even;
    vector<int> odd;
    for(int x : v)
    {
        if(x % 2 == 0)
        {
            even.push_back(x);
        }
        else
        {
            odd.push_back(x);
        }
    }
    cout << "chetie: ";
    for(int x : even)
    {
        cout << x << " ";
    }
    cout << "Nechetnie: ";
    for (int x : odd)
    {
        cout << x << " ";
    }
    cout << endl;
    int n = res.size();
    for (int i = 0; i < n/2; i++)
    {
        int temp = res[i];
        res[i] = res[n-1-i];
        res[n-1-i] = temp;
    }
    cout << "Reversiv: ";
    for(int x : res)
    {
        cout << x << " ";
    }

    return 0;
}