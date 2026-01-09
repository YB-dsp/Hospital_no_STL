#pragma warning (disable: 4996)
#include "Department.h"
#include "Doctor.h"
#include "Nurse.h"

#include <cstring>

Department::Department(const char* n)
{
    name = new char[strlen(n) + 1];
    strcpy(name, n);
    physicalNumOfDocs = 10;
    physicalNumOfNurses = 10;

    doctors = new Doctor* [physicalNumOfDocs];
    logicalNumOfDocs = 0;

    nurses = new Nurse* [physicalNumOfNurses];
    logicalNumOfNurses = 0;
}

Department::~Department()
{
    delete[] name;
    
    delete[]doctors; //Doctors and Nurses don't die when the department closes.
    delete[]nurses;
}

void Department::addDoctor(Doctor* theDoc)
{
    if (theDoc != nullptr && doctorExists(theDoc) == -1)
    {
        growDoctorsIfNeeded();

        doctors[logicalNumOfDocs] = theDoc;
        logicalNumOfDocs++;

        theDoc->setDepartment(this);
    }
}

void Department::addNurse(Nurse* theNurse)
{
    if (theNurse != nullptr && nurseExists(theNurse) == -1)
    {
        growNursesIfNeeded();

        nurses[logicalNumOfNurses] = theNurse;
        logicalNumOfNurses++;

        theNurse->setDepartment(this);
    }
}

void Department::removeDoctor(Doctor* theDoc)
{
    int index = doctorExists(theDoc);
    if (index != -1)
    {
		theDoc->setDepartment(nullptr);
        for (int i = index; i < logicalNumOfDocs-1; i++)
            doctors[i] = doctors[i + 1];
        logicalNumOfDocs--;
    }
}

void Department::removeNurse(Nurse* theNurse)
{
    int index = nurseExists(theNurse);
    if (index != -1)
    {
		theNurse->setDepartment(nullptr);
        for (int i = index; i < logicalNumOfNurses-1; i++)
            nurses[i] = nurses[i + 1];
        logicalNumOfNurses--;
    }
}

int Department::doctorExists(Doctor* theDoc)
{
    if(theDoc!=nullptr)
        for (int i = 0; i < logicalNumOfDocs; i++)
        {
            if (doctors[i] == theDoc)
            {
                return i; // Found at index i
            }
        }
    return -1; // Not found
}

int Department::nurseExists(Nurse* theNurse)
{
    if (theNurse != nullptr)
        for (int i = 0; i < logicalNumOfNurses; i++)
        {
            if (nurses[i] == theNurse)
            {
                return i; // Found at index i
            }
        }
    return -1; // Not found
}

const char* Department::getName() const
{
    return name;
}

void Department::growDoctorsIfNeeded()
{
    if (logicalNumOfDocs < physicalNumOfDocs)
        return;

    physicalNumOfDocs *= 2;

    Doctor** temp = new Doctor * [physicalNumOfDocs];
    for (int i = 0; i < logicalNumOfDocs; ++i)
        temp[i] = doctors[i];

    delete[] doctors;
    doctors = temp;
}

void Department::growNursesIfNeeded()
{
    if (logicalNumOfNurses < physicalNumOfNurses)
        return;

    physicalNumOfNurses *= 2;

    Nurse** temp = new Nurse * [physicalNumOfNurses];
    for (int i = 0; i < logicalNumOfNurses; ++i)
        temp[i] = nurses[i];

    delete[] nurses;
    nurses = temp;
}

const Department& Department::operator+=(Doctor& doctor)
{
    // We use '&doctor' because your function expects a pointer (Doctor*)
    addDoctor(&doctor); 
    return *this; // Return the department to allow chaining
}

const Department& Department::operator+=(Nurse& nurse)
{
    addNurse(&nurse); 
    return *this;
}

