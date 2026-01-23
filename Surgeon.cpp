#include "Surgeon.h"

Surgeon::Surgeon(const char* n, const Date& bday, int id, Person::eGender gender, const char* spec, Department* dept, int surguries) 
	: Employee(n, bday, id, gender), Doctor(n, bday, id, gender, spec, dept)
{
	numOfSurgeries = surguries;
}

Surgeon::Surgeon(Surgeon& surg) : Employee(surg), Doctor(surg)
{
	numOfSurgeries = surg.numOfSurgeries;
}
