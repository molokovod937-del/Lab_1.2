#include "Date.h"
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

unsigned int daysInMonth(unsigned int m, unsigned int y) {
    if (m == 2) return ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) ? 29 : 28;
    if (m == 4 || m == 6 || m == 9 || m == 11) return 30;
    return 31;
}

bool Date::SetYear(unsigned int value) { year = value; return true; }

bool Date::SetMonth(unsigned int value) {
    if (value >= 1 && value <= 12) { month = value; return true; }
    return false;
}

bool Date::SetDay(unsigned int value) {
    if (value >= 1 && value <= daysInMonth(month, year)) {
        day = value; return true;
    }
    return false;
}

bool Date::Init(unsigned int y, unsigned int m, unsigned int d) {
    year = y;
    return SetMonth(m) && SetDay(d);
}

bool Date::Init(string s) {
    unsigned int y, m, d;
    char p1, p2;
    stringstream ss(s);
    if (ss >> y >> p1 >> m >> p2 >> d && p1 == '.' && p2 == '.') return Init(y, m, d);
    return false;
}

bool Date::Init(const Date& other) { return Init(other.year, other.month, other.day); }

void Date::Read() {
    unsigned int y, m, d;
    do {
        cout << "Введіть дату (рррр.мм.дд): ";
        char p1, p2;
        if (!(cin >> y >> p1 >> m >> p2 >> d)) {
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
    } while (!Init(y, m, d));
}

void Date::Display() const {
    printf("%04d.%02d.%02d\n", year, month, day);
}

bool Date::IsLeapYear() const {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

void Date::AddDays(int n) {
    for (int i = 0; i < n; i++) {
        day++;
        if (day > daysInMonth(month, year)) {
            day = 1; month++;
            if (month > 12) { month = 1; year++; }
        }
    }
}

void Date::SubtractDays(int n) {
    for (int i = 0; i < n; i++) {
        day--;
        if (day < 1) {
            month--;
            if (month < 1) { month = 12; year--; }
            day = daysInMonth(month, year);
        }
    }
}

Date makeDate(unsigned int y, unsigned int m, unsigned int d) {
    Date obj;
    if (!obj.Init(y, m, d)) {
        cout << "Помилкові аргументи!" << endl;
        exit(1);
    }
    return obj;
}