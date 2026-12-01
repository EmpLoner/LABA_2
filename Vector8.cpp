#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    vector<string> words =
    {
        "banana", "apple", "kiwi", "cherry", "kiwi"
    };

    string long_stroka="";
    if (!words.empty())
    {
        auto max_it = max_element(words.begin(), words.end(), [](const string& a, const string& b) 
        {
            return a.size() < b.size();
        });
        long_stroka = *max_it;
    }

    vector<string> alphawith = words;
    sort(alphawith.begin(), alphawith.end());

    vector<string> length_words = words;
    sort(length_words.begin(), length_words.end(), [](const string& a, const string& b) 
    {
        if (a.size() != b.size())
        {
            return a.size() < b.size();
        }
        return a < b;
    });

    vector<string> unique_words;
    for (const auto& s : words)
    {
        if (find(unique_words.begin(), unique_words.end(), s) == unique_words.end())
        {
            unique_words.push_back(s);
        }
    }

    cout << "Long stroka: " << long_stroka << "\n";
    cout << "Po alwawitu: ";
    for (const auto& s : alphawith)
    {
        cout << s << " ";
    }
    cout << "\n";
    cout << "Po dline: ";
    for (const auto& s : length_words)
    {
        cout << s << " ";
    }
    cout << "\n";
    cout << "Bez duplikatov: ";
    for (const auto& s : unique_words)
    {
        cout << s << " ";
    }
    cout << "\n";

    return 0;
}
