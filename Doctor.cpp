#include "Doctor.h"
#include <cstring>


Doctor::Doctor(char* n, Date bday, int id, Person::eGender gender , char* spec, Department* dept) 
    : Employee(n, bday, id, gender)
{
    Speciality = new char[strlen(spec) + 1];
    strcpy(Speciality, spec);
    this->dept = dept;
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

void Doctor::setDepartment(Department* dept)
{
    this->dept = dept;
    //Need to set this function for bilateral inclusion
}