#include <iostream>
#include <stack>
#include <string>

using namespace std;

// Функція для обробки послідовності з дублюванням символів
string processSequence(const string& input, char Ch) {
    stack<char> s;

    // Обробка кожного символу послідовності
    for (char c : input) {
        if (c == '.') break; // Кінець послідовності
        if (c == Ch && !s.empty()) {
            // Якщо символ - спеціальний Ch, дублюємо попередній
            s.push(s.top());
        }
        else {
            // В іншому випадку додаємо символ у стек
            s.push(c);
        }
    }

    // Формуємо результат у зворотному порядку
    string result;
    while (!s.empty()) {
        result += s.top();
        s.pop();
    }

    // Результат потрібно перевернути, оскільки стек додає символи зверху
    reverse(result.begin(), result.end());
    return result;
}

int main() {
    // Вхідна послідовність
    string input = "ab#c.d#e.";
    char specialChar = '#'; // Спеціальний символ для дублювання

    cout << "Вхідна послідовність: " << input << endl;

    // Обробка послідовності
    string output = processSequence(input, specialChar);

    cout << "Результат: " << output << endl;

    return 0;
}
