#include <iostream>
#include <string>
#include <regex>
using namespace std;
#include <clocale>;

int main() {
    setlocale(LC_ALL, "RUS");

    // 1
    string name;
    cout << "Введите имя на английском: ";
    cin >> name;

    // 2
    regex nameReg("[A-Z][a-z]{1,31}");
    if (regex_match(name, nameReg))
        cout << "Имя корректно" << endl;
    else
        cout << "Имя некорректно" << endl;

    // 3
    string text = "Пишите на mariamv@mail.ru или morozovaveronikaxgetun@gmail.com, "
        "а по работе на rr@company.org.";

    // 4
    regex mailReg("[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\\.[A-Za-z]{2,}");
    sregex_iterator it(text.begin(), text.end(), mailReg);
    sregex_iterator end;

    while (it != end) {
        cout << it->str() << endl;
        ++it;
    }
}
