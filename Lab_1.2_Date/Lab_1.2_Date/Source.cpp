#include <iostream>
#include "Date.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    Date d1;
    cout << "--- Тест Read() ---" << endl;
    d1.Read();
    d1.Display();

    cout << "\n--- Тест математики дат ---" << endl;
    cout << "Додаємо 10 днів: "; d1.AddDays(10); d1.Display();
    cout << "Віднімаємо 5 днів: "; d1.SubtractDays(5); d1.Display();

    Date d2;
    cout << "\n--- Тест ініціалізації рядком (2004.08.31) ---" << endl;
    if (d2.Init("2004.08.31")) {
        d2.Display();
        cout << "Рік високосний: " << (d2.IsLeapYear() ? "Так" : "Ні") << endl;
    }

    return 0;
}
