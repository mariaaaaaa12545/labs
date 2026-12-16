#include <iostream>
using namespace std;
#include <clocale>

enum Error {otric, old, small };
class MyException {
public:
    Error code;
    MyException(Error c) { code = c; }
};

int main() {
    setlocale(LC_ALL, "RUS");

    try {
        int n;
        cout << "введите 1, 2 или 3: ";
        cin >> n;

        if (n == 1) cout << "один" << endl;
        else if (n == 2) cout << "два" << endl;
        else if (n == 3) cout << "три" << endl;
        else throw n;
    }
    catch (int) {
        cout << "Некорректное значение" << endl;
    }

    try {
        int year;
        cout << "введите год рождения: ";
        cin >> year;

        if (year < 0) throw MyException(otric);
        if (year < 1850) throw MyException(old);
        if (year > 2026) throw MyException(small);
        cout << "спасибо"<<endl;
    }
    catch (MyException e) {
        if (e.code == otric) cout << "вы ввели отрицательное число!" << endl;
        if (e.code == old) cout << "что-то не верится..." << endl;
        if (e.code == small) cout << "вы ещё не родились" << endl;
    }
}
