#pragma warning (disable: 4996)
#include "Nurse.h"

Nurse::Nurse(const char* n, const Date& bday, int id, Person::eGender gender, int expYears, Department* d) :Employee(n, bday, id, gender)
{
	experienceYears = expYears;
    dept = nullptr;
	setDepartment(d);
}

Nurse::Nurse(Nurse& n): Employee(n)
{
    experienceYears = n.experienceYears;
    dept = nullptr;
	setDepartment(n.dept);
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

void Nurse::setDepartment(Department* newDept)
{
    if (dept != newDept)
    {
        if (dept != nullptr)
            dept->removeNurse(this); //remove nurse from previous dept
        dept = newDept;               // point to new dept
        if (dept != nullptr)
            dept->addNurse(this);    // Add nurse to new dept.
    }
}
