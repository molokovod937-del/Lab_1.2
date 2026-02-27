#pragma once
#include <string>

class Date {
private:
    unsigned int year, month, day; 

public:
    unsigned int GetYear() const { return year; }
    unsigned int GetMonth() const { return month; }
    unsigned int GetDay() const { return day; }

    bool SetYear(unsigned int value);
    bool SetMonth(unsigned int value);
    bool SetDay(unsigned int value);

    bool Init(unsigned int y, unsigned int m, unsigned int d); 
    bool Init(std::string dateStr);                          
    bool Init(const Date& other);                     

    void Read();
    void Display() const;

    void AddDays(int days);     
    void SubtractDays(int days); 
    bool IsLeapYear() const;     
};

Date makeDate(unsigned int y, unsigned int m, unsigned int d);