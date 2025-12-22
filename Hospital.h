#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Department.h"
#include "ResearchCenter.h"
#include <string>
#include <iostream>

using namespace std;

class Hospital
{
private:
    char* name;

    // Unlimited departments (dynamic array that doubles)
    Department** departments;
    int physicalNumOfDepartments;
    int logicalNumOfDepartments;

    // Research center (must be initialized with the hospital)
    ResearchCenter* researchCenter;

    // copy constructor and assignment operator are disabled
    Hospital(const Hospital&) = delete;
    Hospital& operator=(const Hospital&) = delete;

    void growDepartmentsIfNeeded();

public:
    // Constructor
    Hospital(const string& name);

    // Destructor
    ~Hospital();

    // Getter
    const char* getHospitalName() const;
    const ResearchCenter* getResearchCenter() const;

    int getDepartmentsCount() const;

    // Setter
    void setHospitalName(const string& name);

    // Add unlimited departments
    bool addDepartment(const char* departmentName);

    // Optional: print helper
    void print() const;
};

#endif // HOSPITAL_H
