#ifndef __DOCTOR_H
#define __DOCTOR_H

#include <iostream>
using namespace std;
#include "Department.h"
#include "Employee.h"

class Doctor : protected Employee
{   
    private:
        char* Speciality;
        Department* dept;
    public:
        Doctor(char* n, Date bday, int id, Person::eGender gender, char* spec, Department* dept = nullptr);  // c'tor
        /// We still need to decide if copy/move costructors are necessary
        ~Doctor(); //d'tor
        
        void setSpeciality(char* spec);
        char* getSpeciality();
        void setDepartment(Department* newDept);
        Department* getDepartment();
};

#endif //__DOCTOR_H