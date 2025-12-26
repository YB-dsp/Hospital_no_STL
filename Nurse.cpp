#include "Nurse.h"

Nurse::Nurse(char* n, Date bday, int id, Person::eGender gender, int expYears, Department* d) :Employee(n, bday, id, gender)
{
	experienceYears = expYears;
	dept = d;
}

int Nurse::getExperienceYears()
{
	return experienceYears;
}

Department* Nurse::getDepartment()
{
	return dept;
}

void Nurse::setExperience(int xp)
{
	experienceYears = xp;
}

void Nurse::setDepartment(Department* d)
{
	dept = d;
	//Need to set this function for bilateral inclusion
}
