#pragma warning (disable: 4996)
#include "Hospital.h"
#include <cstring>

// Helper: double the array when full
void Hospital::growDepartmentsIfNeeded()
{
    if (logicalNumOfDepartments < physicalNumOfDepartments)
        return;

    physicalNumOfDepartments *= 2;

    Department** temp = new Department*[physicalNumOfDepartments];
    for (int i = 0; i < logicalNumOfDepartments; ++i)
        temp[i] = departments[i];

    delete[] departments;
    departments = temp;
}

// Constructor
Hospital::Hospital(const string& name)
{
    // Hospital name
    this->name = new char[name.length() + 1];
    strcpy(this->name, name.c_str());

    // Departments dynamic array init
    logicalNumOfDepartments = 0;
    physicalNumOfDepartments = 2;
    departments = new Department*[physicalNumOfDepartments];

    // Research center must be initialized during Hospital init
    // (Using hospital name + " Research Center")
    string rcName = name + " Research Center";
    researchCenter = new ResearchCenter(rcName.c_str());
}

// Destructor
Hospital::~Hospital()
{
    delete[] name;

    // delete all departments we created
    for (int i = 0; i < logicalNumOfDepartments; ++i)
        delete departments[i];

    delete[] departments;

    // delete research center
    delete researchCenter;
}

// Getter
const char* Hospital::getHospitalName() const
{
    return name;
}

const ResearchCenter* Hospital::getResearchCenter() const
{
    return researchCenter;
}

int Hospital::getDepartmentsCount() const
{
    return logicalNumOfDepartments;
}

// Setter
void Hospital::setHospitalName(const string& name)
{
    delete[] this->name;
    this->name = new char[name.length() + 1];
    strcpy(this->name, name.c_str());
}

// Add unlimited departments (doubling logic)
bool Hospital::addDepartment(const char* departmentName)
{
    if (departmentName == nullptr || departmentName[0] == '\0')
        return false;

    growDepartmentsIfNeeded();

    departments[logicalNumOfDepartments] = new Department(departmentName);
    logicalNumOfDepartments++;
    return true;
}

// Optional: print helper
void Hospital::print() const
{
    cout << "Hospital: " << name << endl;

    if (researchCenter)
        cout << "Research Center: " << researchCenter->getName() << endl;

    cout << "Departments (" << logicalNumOfDepartments << "):" << endl;
    for (int i = 0; i < logicalNumOfDepartments; ++i)
        cout << " - " << departments[i]->getName() << endl;
}

void Hospital::addPatient(Patient* p)
{
	growDepartmentsIfNeeded();
	patients[logicalNumOfPatients] = new Patient(*p);
	logicalNumOfPatients++;
}

void Hospital::growPatientsIfNeeded()
{
	if (logicalNumOfPatients == physicalNumOfPatients)
    {
        physicalNumOfPatients *= 2;
        Patient** temp = new Patient * [physicalNumOfPatients];
        for (int i = 0; i < logicalNumOfPatients; i++)
        {
            temp[i] = patients[i];
        }
        delete[] patients;
        patients = temp;
    }
}

Patient* Hospital::getPatientById(int id)
{
	for (int i = 0; i < logicalNumOfPatients; i++)
    {
        if(patients[i]->getId() == id)
        {
            return patients[i];
        }
    }
}
