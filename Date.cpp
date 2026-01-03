#pragma warning (disable: 4996)
#include "Date.h"

Date::Date(int d, eMonth m, int y)
{
	day = d;
	month = m;
	year = y;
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
