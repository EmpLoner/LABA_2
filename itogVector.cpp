#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
#include <map> // Для ассоциативного массива (map) — подсчёт частоты слов

using namespace std; 

vector<string> splitWords(const string& s) { // Функция разбиение строки на слова
    vector<string> words;
    istringstream iss(s); //Превращаем обычную строку в поток
    string word;
    while (iss >> word) { //пропускает пробелы и читает по одному слову, пока текст не кончится
        words.push_back(word);
    }
    return words; //Возвращаем готовый список слов
}

string findLongest(const vector<string>& words) { //Функция поиск самого длинного слова
    if (words.empty()) return ""; // Защита от ошибки как в восьмом задании (там было ) "!words.empty()""
    string longest = words[0];
    for (const string& w : words) {
        if (w.length() >= longest.length()) {// Сравниваем длины
            longest = w;  // Обновляем самое длиное слово со строки 22
        }
    }
    return longest;
}

void sortAlphabetical(vector<string>& words) { //сортировка по алфавиту
    sort(words.begin(), words.end());
}

void printReverse(const vector<string>& words) { //вывод в обратном порядке
    cout << "Reverse: ";
    for (int i = static_cast<int>(words.size()) - 1; i >= 0; --i) {
        cout << words[i] << (i > 0 ? " " : "");
    }
    cout << "\n";
}

void printTopFrequent(const vector<string>& words) {//топ-3 самых частых слова
    map<string, int> freqMap; //словарь - ключ это слово, значение этло сколько раз оно встретилось
    for (const string& w : words) {
        freqMap[w]++; //если слова нет в словаре, оно создаётся со значением 0, затем увеличивается на 1
    }
//перекладываем пары "слово-количество" в обычный вектор
    vector<pair<string, int>> freqVec(freqMap.begin(), freqMap.end());

    sort(freqVec.begin(), freqVec.end(), [](const auto& a, const auto& b) {
        if (a.second != b.second) {
            return a.second > b.second;//если частота разная, выше ставим то слово, у которого число больше то есть убывание
        }
        return a.first < b.first;//если частота одинаковая то сортируем по алфавиту, то есть по возрастании
    });

    cout << "\nTop-3 frequent:\n";//берём минимум между 3 и размером вектора, чтобы не выйти за границы, если уникальных слов меньше трёх
    int limit = min(3, static_cast<int>(freqVec.size())); //эта строка вычисляет безопасное количество слов для вывода в топ-3
    for (int i = 0; i < limit; ++i) {
        cout << freqVec[i].first << ": " << freqVec[i].second << "\n";
    }
}

int main() {
    cout << "Enter text: ";
    string input;
    getline(cin, input);//cчитываем всю строку целиком вместе с пробелами

    vector<string> words = splitWords(input);//разбиваем строку на слова

    if (words.empty()) { //если я ничего не ввёл или ввёл только пробелы, то выводим пустой шаблон и завершаем работу
        cout << "\nWords count: 0\n";
        cout << "Longest word: (none)\n";
        cout << "Sorted: \n";
        cout << "Reverse: \n";
        cout << "\nTop-3 frequent:\n(none)\n";
        return 0;
    }

    cout << "\nWords count: " << words.size() << "\n";//общее количество слов
    cout << "Longest word: " << findLongest(words) << "\n";//самое длинное слово

    sortAlphabetical(words);//сортируем вектор слов по алфавиту

    cout << "Sorted: ";//выводим отсортированные слова через пробел
    for (size_t i = 0; i < words.size(); ++i) {
        cout << words[i] << (i + 1 < words.size() ? " " : "");
    }
    cout << "\n";

    printReverse(words);//выводим в обратном порядке
    printTopFrequent(words);//выводим топ-3 по частоте

    return 0;
}
