#pragma warning (disable: 4996)
#include "Date.h"

Date::Date(int d, eMonth m, int y)
{
	day = d;
	month = m;
	year = y;
}

Date::Date(const Date& d)
{
	*this = d;
}

void Date::operator=(const Date& d)
{
	day = d.day;
	month = d.month;
	year = d.year;
}

Date Date::getDate()
{
	return *this;
}

void Date::setDate(int d, eMonth m, int y)
{
	day = d;
	month = m;
	year = y;
}

void Date::setDate(Date& d)
{
	*this = d;
}

int Date::getDay() const
{
	return day;
}

int Date::getMonth() const
{
	return static_cast<int>(month);
}

int Date::getYear() const
{
	return year;
}
