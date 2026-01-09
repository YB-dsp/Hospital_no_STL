#ifndef __DOCTOR_H
#define __DOCTOR_H

#include <iostream>
using namespace std;
#include "Department.h"
#include "Employee.h"

class Doctor : public Employee
{   
    private:
        char* Speciality;
        Department* dept;
    public:
        Doctor(const char* n, Date bday, int id, Person::eGender gender, const char* spec, Department* dept = nullptr);  // c'tor
        Doctor(Doctor& doc);
        ~Doctor(); //d'tor
        
        void setSpeciality(char* spec);
        char* getSpeciality();
        void setDepartment(Department* newDept);
        Department* getDepartment();
};

#endif //__DOCTOR_H