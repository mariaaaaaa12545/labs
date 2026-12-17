#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <clocale>
using namespace std;

// 3
void Vector(vector<float> v) {
    for (float x : v)
        cout << x << " ";
    cout << endl;
}

// 9-12, 14
class Settings {
public:
    static map<string, string> data;

    static void Add(string key, string value) {
        data[key] = value;
    }

    static string Get(string key) {
        if (data.count(key))
            return data[key];
        return "";
    }

    static void Print() {
        for (auto p : data)
            cout << p.first << ": " << p.second << endl;
    }
};

map<string, string> Settings::data;

int main() {
    setlocale(LC_ALL, "RUS");

    // 1
    vector<float> v;

    // 2
    v.push_back(2.3f);
    v.push_back(3.4f);
    v.push_back(4.5f);
    v.push_back(5.6f);
    v.push_back(6.7f);

    // 4
    Vector(v);

    
    v.insert(v.begin() + 3, 10.0f);

   
    Vector(v);

  
    v.pop_back();

   
    Vector(v);

    Settings::Add("theme", "dark");
    Settings::Add("language", "ru");
    cout << Settings::Get("theme") << endl;
  
    Settings::Print();
}
