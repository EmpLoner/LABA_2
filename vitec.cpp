#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
using namespace std;

bool isVowel(char c)
    {
        char lower_c = tolower(static_cast<unsigned char> (c));
        string latin = "aeiouy";
        if (latin.find(lower_c)!=string::npos)
        {
            return true;
        }
        string rus = "аеёиоуыэюяАЕЁИОУЫЭЮЯ";
        if (rus.find(c) != string::npos)
        {
            return true;
        }
        return false;
    }
int main()
{
    
    string s = "Na fone sidit krutaya devushka";
    istringstream iss(s);
    string word;
    int wordC=0;
    string longWord = "";

    while(iss >> word)
    {
        wordC++;
        if(word.length() > longWord.length())
        {
            longWord = word;
        }
    }
    string withV = "";
    for(char c : s)
    {
        if (!isVowel(c))
        {
            withV += c;
        }
    }
    string clear = "";
    for (char c : s)
    {
        if(c != ' ')
        {
            clear += tolower(static_cast<unsigned char>(c));
        }
    }
    bool isPali = true;
    int l = 0;
    int r = clear.length() - 1;
    while (l < r)
    {
        if (clear[l] != clear[r])
        {
            isPali = false;
            break;
        }
        l++;
        r--;
    }
    cout << "stroka: " << s << "\n";
    cout << "Kolichestvo slov: " << wordC << "\n";
    cout << "longoe slovo: " << longWord << "\n";
    cout << "bez glas: " << withV << "\n";
    cout << "Pali: " << (isPali ? "Da" : "Nea") << "\n";
    

    return 0;
}