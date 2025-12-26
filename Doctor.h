#include <iostream>
using namespace std;
#include "Department.h"
#include "Employee.h"

#ifndef __DOCTOR_H
#define __DOCTOR_H

class Doctor : protected Employee
{   
    private:
        char* Speciality;
        Department* dept;
    protected:
        Doctor(char* n, Date bday, int id, Person::eGender gender, char* spec, Department* dept = nullptr);  // c'tor
        /// We still need to decide if copy/move costructors are necessary
        ~Doctor(); //d'tor
        
        void setSpeciality(char* spec);
        char* getSpeciality();
        void setDepartment(Department* dept);
        Department* getDepartment();
};

#endif //__DOCTOR_H