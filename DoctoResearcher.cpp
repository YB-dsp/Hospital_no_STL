#include "DoctoResearcher.h"

DoctoResearcher::DoctoResearcher(const char* n,const Date& bday, int id, Person::eGender gender, const char* spec, Department* dept)
	: Employee(n, bday, id, gender), Doctor(n, bday, id, gender, spec, dept), Researcher(n, bday,id,gender)
{
}

