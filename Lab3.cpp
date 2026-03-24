#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    // Создаем вектор символов
    vector<char> charVector = { 'H', 'e', 'l', 'l', 'o', ' ', 'W', 'o', 'r', 'l', 'd' };

    // Конвертируем вектор символов в строку
    string result(charVector.begin(), charVector.end());

    // Выводим результат
    cout << "Вектор символов: ";
    for (char c : charVector) {
        cout << c;
    }
    cout << endl;

    cout << "Полученная строка: " << result << endl;

    return 0;
}