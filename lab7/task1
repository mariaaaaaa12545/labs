#include <iostream>
#include <string>
using namespace std;
#include <clocale>

int main() {
    setlocale(LC_ALL, "RUS");

    // 1
    string str;
    cout << "Введите строку: ";
    cin >> str;

    // 2
    if (str.length() >= 2)
        cout << str.substr(1, 3) << endl;
    else
        cout << "Строка слишком короткая" << endl;

    // 3
    int s = str.find("a");
    if (s != string::npos)
        cout << s << endl;
    else
        cout << "Символа a не найдено" << endl;
}

