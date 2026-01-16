#pragma warning (disable: 4996)
#include "Doctor.h"
#include "Department.h"
#include <cstring>


Doctor::Doctor(const char* n, const Date& bday, int id, Person::eGender gender ,const char* spec, Department* dept) 
    : Employee(n, bday, id, gender)
{
    Speciality = new char[strlen(spec) + 1];
    strcpy(Speciality, spec);
	dept = nullptr;
	setDepartment(dept);
}

Doctor::Doctor(Doctor& doc) : Employee(doc)
{
    Speciality = new char[strlen(doc.Speciality) + 1];
    strcpy(Speciality, doc.Speciality);
    dept = nullptr;
	setDepartment(doc.dept);
}


Doctor::~Doctor()
{
    delete[] Speciality;
}

void Doctor::setSpeciality(char* spec)
{
    delete[] Speciality;
    Speciality = new char[strlen(spec) + 1];
    strcpy(Speciality, spec);
}

char* Doctor::getSpeciality()
{
    return Speciality;
}

Department* Doctor::getDepartment()
{
    return dept;
}

void Doctor::setDepartment(Department* newDept)
{
    if (dept != newDept)
    {
        if (dept != nullptr)
            dept->removeDoctor(this); //remove doctor from previous dept
        dept = newDept;               // point to new dept
        if (dept != nullptr)
            dept->addDoctor(this);    // Add doctor to new dept.
    } 
}