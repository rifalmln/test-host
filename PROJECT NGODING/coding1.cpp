#include <iostream>
#include <string>

using namespace std;

int main() {
    string name;
    int age;

    cout << "Siapa Nama Kamu? ";
    getline(cin, name);

    cout << "Berapa Umur Kamu? ";
    cin >> age;

    cout << "Halo, " << name << "! You are " << age << " years old." << endl;

    return 0;
}
