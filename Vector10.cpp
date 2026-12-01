#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <windows.h>

using namespace std;

struct Student {
    string lastName;
    string firstName;
    int age;
    double gpa;
};

void printStudents(const vector<Student>& students) {
    for (const auto& s : students) {
        cout << s.lastName << " " << s.firstName 
             << " (возраст: " << s.age 
             << ", средний балл: " << s.gpa << ")\n";
    }
    cout << "----------------------------------------\n";
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    vector<Student> students = {
        {"Иванов", "Петр", 19, 4.5},
        {"Смирнов", "Алексей", 20, 4.8},
        {"Иванов", "Андрей", 18, 4.2},
        {"Кузнецова", "Мария", 19, 4.9}
    };

    cout << "Исходный список:\n";
    printStudents(students);

    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        return a.gpa > b.gpa;
    });
    cout << "1. По среднему баллу (по убыванию):\n";
    printStudents(students);

    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.lastName != b.lastName) {
            return a.lastName < b.lastName;
        }
        return a.firstName < b.firstName;
    });
    cout << "2. По фамилии и имени (по алфавиту):\n";
    printStudents(students);

    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.age != b.age) {
            return a.age < b.age;
        }
        return a.gpa > b.gpa;
    });
    cout << "3. По возрасту, при равенстве — по среднему баллу (по убыванию):\n";
    printStudents(students);

    return 0;
}
