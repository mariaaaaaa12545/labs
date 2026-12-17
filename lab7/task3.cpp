#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
using namespace std;
#include <clocale>;

int main() {
    setlocale(LC_ALL, "RUS");

    // 1
    double r;
    cout << "введите радиус: ";
    cin >> r;

    // 2
    double s = 2 * 3.14159265358979 * r;
    cout << "длина окружности: " << s << endl;

    // 3
    cout << "округлённая: " << round(s * 1000) / 1000 << endl;
    // 4-8
    string str;
    while (true) {
        cout << "введите строку: ";
        if (!getline(cin, str)) break;

        if (str == "exit") {
            break;
        }
        else if (str == "read") {
            ifstream in("file.txt");
            string line;
            while (getline(in, line))
                cout << line << endl;
        }
        else if (str == "erase") {
            ofstream out("file.txt", ios::trunc);
            cout << "файл очищен" << endl;
        }
        else {
            ofstream out("file.txt", ios::app);
            out << str << endl;
        }
    }
}
