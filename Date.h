#include <iostream>
using namespace std;

#ifndef __DATE_H
#define __DATE_H

class Date
{
public:
	enum eMonth { JANUARY = 1, FEBUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER };
	Date(int d = 1, eMonth m = (eMonth)1, int y = 2025);
	Date(const Date& d);
	void operator=(const Date& d);


	Date getDate();
	int getDay() const;
	int getMonth() const;
	int getYear() const;
	void setDate(int d = 1, eMonth m = (eMonth)1, int y = 2025);
	void setDate(Date& d);
	friend ostream& operator<<(ostream& os, const Date& date);


private:
	eMonth month;
	int day;
	int year;
};

#endif //__DATE_H
